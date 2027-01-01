#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AsyncCheckItemBase.h"

#define PPOOKJPJIHB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FDB30)
#define PPOOKJPJIHB_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0xD4FDBD0)
#define PPOOKJPJIHB_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0xD4FDC90)
#define PPOOKJPJIHB_ISDATAREADYIMPL_OFFSET UNITYSDK_OFFSET(0xD4FDDA0)
#define PPOOKJPJIHB_PREPAREDATAIMPL_OFFSET UNITYSDK_OFFSET(0xD4FDE90)
#define PPOOKJPJIHB_JNMKEMLOCNP_OFFSET UNITYSDK_OFFSET(0xD4FE080)

namespace offsets {
struct PPOOKJPJIHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62294u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGIFOKHFKEH = 0x10u;
    static constexpr ::std::size_t kField_NBKBHKKDMJL = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FDB30u;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0xD4FDBD0u;
    static constexpr int kSlot_FillNotifyTypesTo = 16;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0xD4FDC90u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_m_IsDataReadyImpl = 0xD4FDDA0u;
    static constexpr int kSlot_m_IsDataReadyImpl = 21;
    static constexpr ::std::uintptr_t kRva_m_PrepareDataImpl = 0xD4FDE90u;
    static constexpr int kSlot_m_PrepareDataImpl = 22;
    static constexpr ::std::uintptr_t kRva_JNMKEMLOCNP = 0xD4FE080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPOOKJPJIHB_TypeDefinitionIndex = 62294u;
#pragma pack(push, 1)
class PPOOKJPJIHB : public ::RPG::Client::AsyncCheckItemBase {
public:
    ::System::UInt32 PGIFOKHFKEH; // 0x10
    ::System::UInt32 NBKBHKKDMJL; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPOOKJPJIHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPOOKJPJIHB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0xD4FDBD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPOOKJPJIHB_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPOOKJPJIHB_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0xD4FDC90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPOOKJPJIHB_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPOOKJPJIHB_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_IsDataReadyImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDataReadyImpl { static constexpr ::std::uintptr_t rva = 0xD4FDDA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_IsDataReadyImpl"; using Fn = Fn_m_IsDataReadyImpl; };
    ::System::Boolean m_IsDataReadyImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPOOKJPJIHB_ISDATAREADYIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPOOKJPJIHB_ISDATAREADYIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsDataReadyImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_PrepareDataImpl = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareDataImpl { static constexpr ::std::uintptr_t rva = 0xD4FDE90u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_PrepareDataImpl"; using Fn = Fn_m_PrepareDataImpl; };
    ::RPG::Client::Promises::IPromise* m_PrepareDataImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPOOKJPJIHB_PREPAREDATAIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPOOKJPJIHB_PREPAREDATAIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_m_PrepareDataImpl() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_JNMKEMLOCNP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JNMKEMLOCNP { static constexpr ::std::uintptr_t rva = 0xD4FE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMKEMLOCNP"; using Fn = Fn_JNMKEMLOCNP; };
    ::Il2CppObject* JNMKEMLOCNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPOOKJPJIHB_JNMKEMLOCNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPOOKJPJIHB_JNMKEMLOCNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPOOKJPJIHB) == 0x18, "PPOOKJPJIHB size mismatch");
static_assert(offsetof(PPOOKJPJIHB, PGIFOKHFKEH) == 0x10, "PPOOKJPJIHB.PGIFOKHFKEH offset mismatch");
static_assert(offsetof(PPOOKJPJIHB, NBKBHKKDMJL) == 0x14, "PPOOKJPJIHB.NBKBHKKDMJL offset mismatch");
UNITYSDK_DIAG_POP
