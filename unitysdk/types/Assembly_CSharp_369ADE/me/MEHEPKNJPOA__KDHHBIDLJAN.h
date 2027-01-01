#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MEHEPKNJPOA__MKNFEKKEPPD.h"

#define MEHEPKNJPOA_KDHHBIDLJAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC902B10)
#define MEHEPKNJPOA_KDHHBIDLJAN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC903EC0)
#define MEHEPKNJPOA_KDHHBIDLJAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9036B0)
#define MEHEPKNJPOA_KDHHBIDLJAN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC902E00)
#define MEHEPKNJPOA_KDHHBIDLJAN_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC9039E0)
#define MEHEPKNJPOA_KDHHBIDLJAN_FFADPIDAGLJ_OFFSET UNITYSDK_OFFSET(0xC903C40)
#define MEHEPKNJPOA_KDHHBIDLJAN_GET_MAXDURATION_OFFSET UNITYSDK_OFFSET(0xC903EB0)

namespace offsets {
struct MEHEPKNJPOA__KDHHBIDLJAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77568u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x28u;
    static constexpr ::std::size_t kField_m_MaxDuration_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_INCFEIDEIBO = 0x16420u;
    static constexpr ::std::uint32_t kStatic_MDONPCCPPII = 0x16424u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC902B10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC903EC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9036B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC902E00u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC9039E0u;
    static constexpr int kSlot_LJOLGCNKIEH = 8;
    static constexpr ::std::uintptr_t kRva_FFADPIDAGLJ = 0xC903C40u;
    static constexpr ::std::uintptr_t kRva_get_MaxDuration = 0xC903EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEHEPKNJPOA__KDHHBIDLJAN_TypeDefinitionIndex = 77568u;
#pragma pack(push, 1)
class MEHEPKNJPOA__KDHHBIDLJAN : public ::MEHEPKNJPOA__MKNFEKKEPPD {
public:
    ::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar* EABKOHGCHFP; // 0x28
    ::System::Single m_MaxDuration_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_INCFEIDEIBO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MEHEPKNJPOA__KDHHBIDLJAN_TypeDefinitionIndex, 0x16420u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MDONPCCPPII() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MEHEPKNJPOA__KDHHBIDLJAN_TypeDefinitionIndex, 0x16424u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC902B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_KDHHBIDLJAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_KDHHBIDLJAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC903EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_KDHHBIDLJAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_KDHHBIDLJAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9036B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_KDHHBIDLJAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_KDHHBIDLJAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC902E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::CFALFIPEHJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_KDHHBIDLJAN_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_KDHHBIDLJAN_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::CFALFIPEHJH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC9039E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_KDHHBIDLJAN_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_KDHHBIDLJAN_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FFADPIDAGLJ = ::System::Void (*)(void*, ::ABDOMMLHNBC*, const ::MethodInfo*);
    struct Hook_FFADPIDAGLJ { static constexpr ::std::uintptr_t rva = 0xC903C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFADPIDAGLJ"; using Fn = Fn_FFADPIDAGLJ; };
    ::System::Void FFADPIDAGLJ(::ABDOMMLHNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_KDHHBIDLJAN_FFADPIDAGLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABDOMMLHNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_KDHHBIDLJAN_FFADPIDAGLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDuration { static constexpr ::std::uintptr_t rva = 0xC903EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDuration"; using Fn = Fn_get_MaxDuration; };
    ::System::Single get_MaxDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_KDHHBIDLJAN_GET_MAXDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_KDHHBIDLJAN_GET_MAXDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEHEPKNJPOA__KDHHBIDLJAN) == 0x38, "MEHEPKNJPOA__KDHHBIDLJAN size mismatch");
static_assert(offsetof(MEHEPKNJPOA__KDHHBIDLJAN, EABKOHGCHFP) == 0x28, "MEHEPKNJPOA__KDHHBIDLJAN.EABKOHGCHFP offset mismatch");
static_assert(offsetof(MEHEPKNJPOA__KDHHBIDLJAN, m_MaxDuration_k_u_BackingField) == 0x30, "MEHEPKNJPOA__KDHHBIDLJAN.m_MaxDuration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
