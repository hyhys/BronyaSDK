#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/no/NoteNotifyType.h"

#define PLKOBHJHPEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD460750)
#define PLKOBHJHPEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xD461A60)
#define PLKOBHJHPEM_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xD460790)
#define PLKOBHJHPEM_OEKNFFJPKKI_OFFSET UNITYSDK_OFFSET(0xD4607F0)
#define PLKOBHJHPEM_LHOPBHMPAPE_OFFSET UNITYSDK_OFFSET(0xD4608B0)
#define PLKOBHJHPEM_OLEHFIFCLIN_OFFSET UNITYSDK_OFFSET(0xD4618A0)
#define PLKOBHJHPEM_GET_NOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0xD461A20)
#define PLKOBHJHPEM_SET_NOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0xD461A30)
#define PLKOBHJHPEM_GET_NOTIFYTIME_OFFSET UNITYSDK_OFFSET(0xD461A40)
#define PLKOBHJHPEM_SET_NOTIFYTIME_OFFSET UNITYSDK_OFFSET(0xD461A50)

namespace offsets {
struct PLKOBHJHPEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62615u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKIDAFEICFI = 0x10u;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x18u;
    static constexpr ::std::size_t kField_m_NotifyType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NotifyTime_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_ODDIAKBMNEL = 0x28u;
    static constexpr ::std::uint32_t kStatic_AGMDBEONDCO = 0x4470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD460750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD461A60u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xD460790u;
    static constexpr ::std::uintptr_t kRva_OEKNFFJPKKI = 0xD4607F0u;
    static constexpr ::std::uintptr_t kRva_LHOPBHMPAPE = 0xD4608B0u;
    static constexpr ::std::uintptr_t kRva_OLEHFIFCLIN = 0xD4618A0u;
    static constexpr ::std::uintptr_t kRva_get_NotifyType = 0xD461A20u;
    static constexpr ::std::uintptr_t kRva_set_NotifyType = 0xD461A30u;
    static constexpr ::std::uintptr_t kRva_get_NotifyTime = 0xD461A40u;
    static constexpr ::std::uintptr_t kRva_set_NotifyTime = 0xD461A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLKOBHJHPEM_TypeDefinitionIndex = 62615u;
#pragma pack(push, 1)
class PLKOBHJHPEM : public ::Il2CppObject {
public:
    ::RPG::GameCore::NoteNotifyConfig* AKIDAFEICFI; // 0x10
    ::NEKAOEFLAMO* BHJDJDPLCLP; // 0x18
    ::RPG::GameCore::NoteNotifyType m_NotifyType_k_u_BackingField; // 0x20
    ::System::Single m_NotifyTime_k_u_BackingField; // 0x24
    ::System::Boolean ODDIAKBMNEL; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_AGMDBEONDCO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PLKOBHJHPEM_TypeDefinitionIndex, 0x4470u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NEKAOEFLAMO*, ::System::Single, ::RPG::GameCore::NoteNotifyConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD460750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NEKAOEFLAMO* a1, ::System::Single a2, ::RPG::GameCore::NoteNotifyConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEKAOEFLAMO*, ::System::Single, ::RPG::GameCore::NoteNotifyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD461A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xD460790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEKNFFJPKKI = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OEKNFFJPKKI { static constexpr ::std::uintptr_t rva = 0xD4607F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKNFFJPKKI"; using Fn = Fn_OEKNFFJPKKI; };
    ::System::Boolean OEKNFFJPKKI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_OEKNFFJPKKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_OEKNFFJPKKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHOPBHMPAPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHOPBHMPAPE { static constexpr ::std::uintptr_t rva = 0xD4608B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOPBHMPAPE"; using Fn = Fn_LHOPBHMPAPE; };
    ::System::Void LHOPBHMPAPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_LHOPBHMPAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_LHOPBHMPAPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLEHFIFCLIN = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_OLEHFIFCLIN { static constexpr ::std::uintptr_t rva = 0xD4618A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEHFIFCLIN"; using Fn = Fn_OLEHFIFCLIN; };
    ::System::Void OLEHFIFCLIN(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_OLEHFIFCLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_OLEHFIFCLIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_NotifyType = ::RPG::GameCore::NoteNotifyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotifyType { static constexpr ::std::uintptr_t rva = 0xD461A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotifyType"; using Fn = Fn_get_NotifyType; };
    ::RPG::GameCore::NoteNotifyType get_NotifyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_GET_NOTIFYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NoteNotifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_GET_NOTIFYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotifyType = ::System::Void (*)(void*, ::RPG::GameCore::NoteNotifyType, const ::MethodInfo*);
    struct Hook_set_NotifyType { static constexpr ::std::uintptr_t rva = 0xD461A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotifyType"; using Fn = Fn_set_NotifyType; };
    ::System::Void set_NotifyType(::RPG::GameCore::NoteNotifyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_SET_NOTIFYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NoteNotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_SET_NOTIFYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NotifyTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotifyTime { static constexpr ::std::uintptr_t rva = 0xD461A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotifyTime"; using Fn = Fn_get_NotifyTime; };
    ::System::Single get_NotifyTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_GET_NOTIFYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_GET_NOTIFYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotifyTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_NotifyTime { static constexpr ::std::uintptr_t rva = 0xD461A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotifyTime"; using Fn = Fn_set_NotifyTime; };
    ::System::Void set_NotifyTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKOBHJHPEM_SET_NOTIFYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKOBHJHPEM_SET_NOTIFYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLKOBHJHPEM) == 0x30, "PLKOBHJHPEM size mismatch");
static_assert(offsetof(PLKOBHJHPEM, AKIDAFEICFI) == 0x10, "PLKOBHJHPEM.AKIDAFEICFI offset mismatch");
static_assert(offsetof(PLKOBHJHPEM, BHJDJDPLCLP) == 0x18, "PLKOBHJHPEM.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(PLKOBHJHPEM, m_NotifyType_k_u_BackingField) == 0x20, "PLKOBHJHPEM.m_NotifyType_k_u_BackingField offset mismatch");
static_assert(offsetof(PLKOBHJHPEM, m_NotifyTime_k_u_BackingField) == 0x24, "PLKOBHJHPEM.m_NotifyTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PLKOBHJHPEM, ODDIAKBMNEL) == 0x28, "PLKOBHJHPEM.ODDIAKBMNEL offset mismatch");
UNITYSDK_DIAG_POP
