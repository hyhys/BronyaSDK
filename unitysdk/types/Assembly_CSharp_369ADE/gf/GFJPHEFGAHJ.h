#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sy/SyncCheckItemBase.h"

#define GFJPHEFGAHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17486C30)
#define GFJPHEFGAHJ_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0x17486C50)
#define GFJPHEFGAHJ_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0x17486D50)
#define GFJPHEFGAHJ_ODCNKFDDBIJ_OFFSET UNITYSDK_OFFSET(0x17486DC0)
#define GFJPHEFGAHJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17486E60)

namespace offsets {
struct GFJPHEFGAHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62289u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJNNCOCIGCC = 0x10u;
    static constexpr ::std::size_t kField_DBIMHPGKEJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17486C30u;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0x17486C50u;
    static constexpr int kSlot_FillNotifyTypesTo = 16;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0x17486D50u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_ODCNKFDDBIJ = 0x17486DC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17486E60u;
    static constexpr int kSlot_ToString = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFJPHEFGAHJ_TypeDefinitionIndex = 62289u;
#pragma pack(push, 1)
class GFJPHEFGAHJ : public ::RPG::Client::SyncCheckItemBase {
public:
    ::RPG::Client::ActivityData* NJNNCOCIGCC; // 0x10
    ::System::UInt32 DBIMHPGKEJK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17486C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJPHEFGAHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJPHEFGAHJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0x17486C50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJPHEFGAHJ_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJPHEFGAHJ_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0x17486D50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJPHEFGAHJ_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJPHEFGAHJ_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ODCNKFDDBIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODCNKFDDBIJ { static constexpr ::std::uintptr_t rva = 0x17486DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODCNKFDDBIJ"; using Fn = Fn_ODCNKFDDBIJ; };
    ::System::Void ODCNKFDDBIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJPHEFGAHJ_ODCNKFDDBIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJPHEFGAHJ_ODCNKFDDBIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17486E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJPHEFGAHJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJPHEFGAHJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFJPHEFGAHJ) == 0x20, "GFJPHEFGAHJ size mismatch");
static_assert(offsetof(GFJPHEFGAHJ, NJNNCOCIGCC) == 0x10, "GFJPHEFGAHJ.NJNNCOCIGCC offset mismatch");
static_assert(offsetof(GFJPHEFGAHJ, DBIMHPGKEJK) == 0x18, "GFJPHEFGAHJ.DBIMHPGKEJK offset mismatch");
UNITYSDK_DIAG_POP
