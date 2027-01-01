#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFLJHIHFHOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC66A550)
#define LFLJHIHFHOM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC66A560)
#define LFLJHIHFHOM_NDPJFHDLJIO_OFFSET UNITYSDK_OFFSET(0xC669EB0)
#define LFLJHIHFHOM_OCPOIJCNAEK_OFFSET UNITYSDK_OFFSET(0xC66A110)
#define LFLJHIHFHOM_NCOJEICKMLO_OFFSET UNITYSDK_OFFSET(0xC66A250)
#define LFLJHIHFHOM_NCOJEICKMLO_OFFSET_2 UNITYSDK_OFFSET(0xC66A360)
#define LFLJHIHFHOM_BLOFDFGGEEG_OFFSET UNITYSDK_OFFSET(0xC66A450)

namespace offsets {
struct LFLJHIHFHOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FFDONKHOLMC = 0x62CF0u;
    static constexpr ::std::uint32_t kStatic_OPKFFBBMAOG = 0x62CF8u;
    static constexpr ::std::uint32_t kStatic_BOCKHIOIMBO = 0x14920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC66A550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC66A560u;
    static constexpr ::std::uintptr_t kRva_NDPJFHDLJIO = 0xC669EB0u;
    static constexpr ::std::uintptr_t kRva_OCPOIJCNAEK = 0xC66A110u;
    static constexpr ::std::uintptr_t kRva_NCOJEICKMLO = 0xC66A250u;
    static constexpr ::std::uintptr_t kRva_NCOJEICKMLO_2 = 0xC66A360u;
    static constexpr ::std::uintptr_t kRva_BLOFDFGGEEG = 0xC66A450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFLJHIHFHOM_TypeDefinitionIndex = 49169u;
#pragma pack(push, 1)
class LFLJHIHFHOM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_FFDONKHOLMC() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(LFLJHIHFHOM_TypeDefinitionIndex, 0x62CF0u));
    }
    [[nodiscard]] static ::Il2CppList<::AGLBBJOEJME*>** StaticGet_OPKFFBBMAOG() noexcept {
        return reinterpret_cast<::Il2CppList<::AGLBBJOEJME*>**>(::Il2CppClass::GetStaticFieldFromIndex(LFLJHIHFHOM_TypeDefinitionIndex, 0x62CF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BOCKHIOIMBO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LFLJHIHFHOM_TypeDefinitionIndex, 0x14920u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC66A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFLJHIHFHOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFLJHIHFHOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC66A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFLJHIHFHOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFLJHIHFHOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NDPJFHDLJIO = ::System::Void (*)(::Il2CppList<::AGLBBJOEJME*>*, const ::MethodInfo*);
    struct Hook_NDPJFHDLJIO { static constexpr ::std::uintptr_t rva = 0xC669EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPJFHDLJIO"; using Fn = Fn_NDPJFHDLJIO; };
    static ::System::Void NDPJFHDLJIO(::Il2CppList<::AGLBBJOEJME*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFLJHIHFHOM_NDPJFHDLJIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::AGLBBJOEJME*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFLJHIHFHOM_NDPJFHDLJIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCPOIJCNAEK = ::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_OCPOIJCNAEK { static constexpr ::std::uintptr_t rva = 0xC66A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCPOIJCNAEK"; using Fn = Fn_OCPOIJCNAEK; };
    static ::System::Void OCPOIJCNAEK(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFLJHIHFHOM_OCPOIJCNAEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFLJHIHFHOM_OCPOIJCNAEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NCOJEICKMLO = ::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NCOJEICKMLO { static constexpr ::std::uintptr_t rva = 0xC66A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOJEICKMLO"; using Fn = Fn_NCOJEICKMLO; };
    static ::System::Void NCOJEICKMLO(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFLJHIHFHOM_NCOJEICKMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFLJHIHFHOM_NCOJEICKMLO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NCOJEICKMLO_2 = ::System::Void (*)(::Il2CppObject**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NCOJEICKMLO_2 { static constexpr ::std::uintptr_t rva = 0xC66A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOJEICKMLO"; using Fn = Fn_NCOJEICKMLO_2; };
    static ::System::Void NCOJEICKMLO_2(::Il2CppObject** a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFLJHIHFHOM_NCOJEICKMLO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFLJHIHFHOM_NCOJEICKMLO_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BLOFDFGGEEG = ::Il2CppList<::AGLBBJOEJME*>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_BLOFDFGGEEG { static constexpr ::std::uintptr_t rva = 0xC66A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLOFDFGGEEG"; using Fn = Fn_BLOFDFGGEEG; };
    static ::Il2CppList<::AGLBBJOEJME*>* BLOFDFGGEEG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFLJHIHFHOM_BLOFDFGGEEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AGLBBJOEJME*>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFLJHIHFHOM_BLOFDFGGEEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFLJHIHFHOM) == 0x10, "LFLJHIHFHOM size mismatch");
UNITYSDK_DIAG_POP
