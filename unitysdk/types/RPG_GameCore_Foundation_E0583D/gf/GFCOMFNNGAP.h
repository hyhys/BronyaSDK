#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFCOMFNNGAP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE07560)
#define GFCOMFNNGAP_ICLOCNNCPFG_OFFSET_2 UNITYSDK_OFFSET(0x1FE072A0)
#define GFCOMFNNGAP_ICLOCNNCPFG_OFFSET_3 UNITYSDK_OFFSET(0x1FE07490)

namespace offsets {
struct GFCOMFNNGAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DDPHAPFKNPL = 0x25C70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE07560u;
    static constexpr ::std::uintptr_t kRva_ICLOCNNCPFG_2 = 0x1FE072A0u;
    static constexpr ::std::uintptr_t kRva_ICLOCNNCPFG_3 = 0x1FE07490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFCOMFNNGAP_TypeDefinitionIndex = 6415u;
#pragma pack(push, 1)
class GFCOMFNNGAP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::String*>** StaticGet_DDPHAPFKNPL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GFCOMFNNGAP_TypeDefinitionIndex, 0x25C70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE07560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCOMFNNGAP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCOMFNNGAP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ICLOCNNCPFG_2 = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ICLOCNNCPFG_2 { static constexpr ::std::uintptr_t rva = 0x1FE072A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLOCNNCPFG"; using Fn = Fn_ICLOCNNCPFG_2; };
    static ::System::String* ICLOCNNCPFG_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCOMFNNGAP_ICLOCNNCPFG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCOMFNNGAP_ICLOCNNCPFG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICLOCNNCPFG_3 = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ICLOCNNCPFG_3 { static constexpr ::std::uintptr_t rva = 0x1FE07490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLOCNNCPFG"; using Fn = Fn_ICLOCNNCPFG_3; };
    static ::System::String* ICLOCNNCPFG_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCOMFNNGAP_ICLOCNNCPFG_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCOMFNNGAP_ICLOCNNCPFG_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFCOMFNNGAP) == 0x10, "GFCOMFNNGAP size mismatch");
UNITYSDK_DIAG_POP
