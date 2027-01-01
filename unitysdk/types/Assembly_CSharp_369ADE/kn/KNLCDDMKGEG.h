#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNLCDDMKGEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E3850)
#define KNLCDDMKGEG_ECBOHCKLDEE_OFFSET UNITYSDK_OFFSET(0xC4E38D0)
#define KNLCDDMKGEG_BLCIDKOFOMD_OFFSET UNITYSDK_OFFSET(0xC4E3D80)
#define KNLCDDMKGEG_KIHOOOKCMHN_OFFSET UNITYSDK_OFFSET(0xC4E43D0)

namespace offsets {
struct KNLCDDMKGEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87731u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E3850u;
    static constexpr ::std::uintptr_t kRva_ECBOHCKLDEE = 0xC4E38D0u;
    static constexpr int kSlot_ECBOHCKLDEE = 4;
    static constexpr ::std::uintptr_t kRva_BLCIDKOFOMD = 0xC4E3D80u;
    static constexpr ::std::uintptr_t kRva_KIHOOOKCMHN = 0xC4E43D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNLCDDMKGEG_TypeDefinitionIndex = 87731u;
#pragma pack(push, 1)
class KNLCDDMKGEG : public ::Il2CppObject {
public:
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMKNOKFMPKG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMKNOKFMPKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLCDDMKGEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMKNOKFMPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLCDDMKGEG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECBOHCKLDEE = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Int32, ::CEOCAFCLENL**, ::System::String**, const ::MethodInfo*);
    struct Hook_ECBOHCKLDEE { static constexpr ::std::uintptr_t rva = 0xC4E38D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ECBOHCKLDEE"; using Fn = Fn_ECBOHCKLDEE; };
    ::System::Boolean ECBOHCKLDEE(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Int32 a3, ::CEOCAFCLENL** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLCDDMKGEG_ECBOHCKLDEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Int32, ::CEOCAFCLENL**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLCDDMKGEG_ECBOHCKLDEE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ECBOHCKLDEE(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Int32 a3, ::CEOCAFCLENL** a4, ::System::String** a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_BLCIDKOFOMD = ::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::System::Int32, ::System::UInt32*, ::System::String**, const ::MethodInfo*);
    struct Hook_BLCIDKOFOMD { static constexpr ::std::uintptr_t rva = 0xC4E3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCIDKOFOMD"; using Fn = Fn_BLCIDKOFOMD; };
    static ::System::Boolean BLCIDKOFOMD(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::UInt32* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLCDDMKGEG_BLCIDKOFOMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::System::Int32, ::System::UInt32*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLCDDMKGEG_BLCIDKOFOMD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KIHOOOKCMHN = ::System::Boolean (*)(::EAEAHAEBJCH*, ::RPG::GameCore::BangbooVsChenlingLevelConfig**, ::System::String**, const ::MethodInfo*);
    struct Hook_KIHOOOKCMHN { static constexpr ::std::uintptr_t rva = 0xC4E43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHOOOKCMHN"; using Fn = Fn_KIHOOOKCMHN; };
    static ::System::Boolean KIHOOOKCMHN(::EAEAHAEBJCH* a1, ::RPG::GameCore::BangbooVsChenlingLevelConfig** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLCDDMKGEG_KIHOOOKCMHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EAEAHAEBJCH*, ::RPG::GameCore::BangbooVsChenlingLevelConfig**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLCDDMKGEG_KIHOOOKCMHN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNLCDDMKGEG) == 0x18, "KNLCDDMKGEG size mismatch");
static_assert(offsetof(KNLCDDMKGEG, NFBAGCBPONC) == 0x10, "KNLCDDMKGEG.NFBAGCBPONC offset mismatch");
UNITYSDK_DIAG_POP
