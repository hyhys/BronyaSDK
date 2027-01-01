#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMEDAMAOAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1756AFA0)
#define GMEDAMAOAIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1756AFB0)
#define GMEDAMAOAIN_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x1756A030)
#define GMEDAMAOAIN_MMGEGIJLJAB_OFFSET UNITYSDK_OFFSET(0x1756A4C0)
#define GMEDAMAOAIN_KGDGIGNOFNA_OFFSET UNITYSDK_OFFSET(0x1756A620)
#define GMEDAMAOAIN_JFOCGBEJGAC_OFFSET UNITYSDK_OFFSET(0x1756A770)

namespace offsets {
struct GMEDAMAOAIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68277u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LLFBFMNLPKO = 0x6C1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1756AFA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1756AFB0u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x1756A030u;
    static constexpr ::std::uintptr_t kRva_MMGEGIJLJAB = 0x1756A4C0u;
    static constexpr ::std::uintptr_t kRva_KGDGIGNOFNA = 0x1756A620u;
    static constexpr ::std::uintptr_t kRva_JFOCGBEJGAC = 0x1756A770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMEDAMAOAIN_TypeDefinitionIndex = 68277u;
#pragma pack(push, 1)
class GMEDAMAOAIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_LLFBFMNLPKO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GMEDAMAOAIN_TypeDefinitionIndex, 0x6C1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1756AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMEDAMAOAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMEDAMAOAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1756AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMEDAMAOAIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMEDAMAOAIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::Il2CppList<::FMKEJLGKEMH*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x1756A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::Il2CppList<::FMKEJLGKEMH*>* FPKLDCGAJGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMEDAMAOAIN_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FMKEJLGKEMH*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMEDAMAOAIN_FPKLDCGAJGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMGEGIJLJAB = ::System::String* (*)(::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MMGEGIJLJAB { static constexpr ::std::uintptr_t rva = 0x1756A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGEGIJLJAB"; using Fn = Fn_MMGEGIJLJAB; };
    static ::System::String* MMGEGIJLJAB(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMEDAMAOAIN_MMGEGIJLJAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMEDAMAOAIN_MMGEGIJLJAB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KGDGIGNOFNA = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KGDGIGNOFNA { static constexpr ::std::uintptr_t rva = 0x1756A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDGIGNOFNA"; using Fn = Fn_KGDGIGNOFNA; };
    static ::System::String* KGDGIGNOFNA(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMEDAMAOAIN_KGDGIGNOFNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMEDAMAOAIN_KGDGIGNOFNA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFOCGBEJGAC = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JFOCGBEJGAC { static constexpr ::std::uintptr_t rva = 0x1756A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOCGBEJGAC"; using Fn = Fn_JFOCGBEJGAC; };
    static ::Il2CppDictionary<::System::String*, ::System::String*>* JFOCGBEJGAC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMEDAMAOAIN_JFOCGBEJGAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMEDAMAOAIN_JFOCGBEJGAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMEDAMAOAIN) == 0x10, "GMEDAMAOAIN size mismatch");
UNITYSDK_DIAG_POP
