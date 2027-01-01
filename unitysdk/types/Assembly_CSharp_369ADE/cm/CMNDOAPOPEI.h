#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AsyncCheckItemBase.h"

#define CMNDOAPOPEI_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDD070)
#define CMNDOAPOPEI_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0xEFDD0A0)
#define CMNDOAPOPEI_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0xEFDD130)
#define CMNDOAPOPEI_ISDATAREADYIMPL_OFFSET UNITYSDK_OFFSET(0xEFDD1D0)
#define CMNDOAPOPEI_PREPAREDATAIMPL_OFFSET UNITYSDK_OFFSET(0xEFDD270)
#define CMNDOAPOPEI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEFDD310)
#define CMNDOAPOPEI_JNMKEMLOCNP_OFFSET UNITYSDK_OFFSET(0xEFDD3C0)
#define CMNDOAPOPEI_GETCHECKITEMINFO_OFFSET UNITYSDK_OFFSET(0xEFDD400)

namespace offsets {
struct CMNDOAPOPEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62303u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AENNMCLOKOA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDD070u;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0xEFDD0A0u;
    static constexpr int kSlot_FillNotifyTypesTo = 16;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0xEFDD130u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_m_IsDataReadyImpl = 0xEFDD1D0u;
    static constexpr int kSlot_m_IsDataReadyImpl = 21;
    static constexpr ::std::uintptr_t kRva_m_PrepareDataImpl = 0xEFDD270u;
    static constexpr int kSlot_m_PrepareDataImpl = 22;
    static constexpr ::std::uintptr_t kRva_ToString = 0xEFDD310u;
    static constexpr int kSlot_ToString = 8;
    static constexpr ::std::uintptr_t kRva_JNMKEMLOCNP = 0xEFDD3C0u;
    static constexpr ::std::uintptr_t kRva_GetCheckItemInfo = 0xEFDD400u;
    static constexpr int kSlot_GetCheckItemInfo = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMNDOAPOPEI_TypeDefinitionIndex = 62303u;
#pragma pack(push, 1)
class CMNDOAPOPEI : public ::RPG::Client::AsyncCheckItemBase {
public:
    ::System::UInt32 AENNMCLOKOA; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNDOAPOPEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNDOAPOPEI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0xEFDD0A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNDOAPOPEI_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNDOAPOPEI_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0xEFDD130u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNDOAPOPEI_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNDOAPOPEI_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_IsDataReadyImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDataReadyImpl { static constexpr ::std::uintptr_t rva = 0xEFDD1D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_IsDataReadyImpl"; using Fn = Fn_m_IsDataReadyImpl; };
    ::System::Boolean m_IsDataReadyImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNDOAPOPEI_ISDATAREADYIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNDOAPOPEI_ISDATAREADYIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsDataReadyImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_PrepareDataImpl = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareDataImpl { static constexpr ::std::uintptr_t rva = 0xEFDD270u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_PrepareDataImpl"; using Fn = Fn_m_PrepareDataImpl; };
    ::RPG::Client::Promises::IPromise* m_PrepareDataImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNDOAPOPEI_PREPAREDATAIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNDOAPOPEI_PREPAREDATAIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_m_PrepareDataImpl() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xEFDD310u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNDOAPOPEI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNDOAPOPEI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JNMKEMLOCNP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNMKEMLOCNP { static constexpr ::std::uintptr_t rva = 0xEFDD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMKEMLOCNP"; using Fn = Fn_JNMKEMLOCNP; };
    ::System::UInt32 JNMKEMLOCNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNDOAPOPEI_JNMKEMLOCNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNDOAPOPEI_JNMKEMLOCNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCheckItemInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCheckItemInfo { static constexpr ::std::uintptr_t rva = 0xEFDD400u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetCheckItemInfo"; using Fn = Fn_GetCheckItemInfo; };
    ::System::String* GetCheckItemInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNDOAPOPEI_GETCHECKITEMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNDOAPOPEI_GETCHECKITEMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetCheckItemInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMNDOAPOPEI) == 0x18, "CMNDOAPOPEI size mismatch");
static_assert(offsetof(CMNDOAPOPEI, AENNMCLOKOA) == 0x10, "CMNDOAPOPEI.AENNMCLOKOA offset mismatch");
UNITYSDK_DIAG_POP
