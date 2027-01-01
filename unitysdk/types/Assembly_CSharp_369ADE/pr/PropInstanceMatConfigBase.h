#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF212410)
#define RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF212220)
#define RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET UNITYSDK_OFFSET(0xF212320)
#define RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET_2 UNITYSDK_OFFSET(0xF212370)
#define RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET_3 UNITYSDK_OFFSET(0xF2123C0)

namespace RPG::Client {
namespace offsets {
struct PropInstanceMatConfigBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73945u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x10u;
    static constexpr ::std::size_t kField_m_PropertyID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF212410u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF212220u;
    static constexpr ::std::uintptr_t kRva_DBKOJBAIOFL = 0xF212320u;
    static constexpr int kSlot_DBKOJBAIOFL = 7;
    static constexpr ::std::uintptr_t kRva_DBKOJBAIOFL_2 = 0xF212370u;
    static constexpr int kSlot_DBKOJBAIOFL_2 = 8;
    static constexpr ::std::uintptr_t kRva_DBKOJBAIOFL_3 = 0xF2123C0u;
    static constexpr int kSlot_DBKOJBAIOFL_3 = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInstanceMatConfigBase_TypeDefinitionIndex = 73945u;
#pragma pack(push, 1)
class PropInstanceMatConfigBase : public ::Il2CppObject {
public:
    ::System::String* PropertyName; // 0x10
    ::System::Int32 m_PropertyID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF212410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF212220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBKOJBAIOFL = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_DBKOJBAIOFL { static constexpr ::std::uintptr_t rva = 0xF212320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DBKOJBAIOFL"; using Fn = Fn_DBKOJBAIOFL; };
    ::System::Void DBKOJBAIOFL(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBKOJBAIOFL(::Il2CppArray<::System::Single>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DBKOJBAIOFL_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DBKOJBAIOFL_2 { static constexpr ::std::uintptr_t rva = 0xF212370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DBKOJBAIOFL"; using Fn = Fn_DBKOJBAIOFL_2; };
    ::System::Void DBKOJBAIOFL_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBKOJBAIOFL_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DBKOJBAIOFL_3 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_DBKOJBAIOFL_3 { static constexpr ::std::uintptr_t rva = 0xF2123C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DBKOJBAIOFL"; using Fn = Fn_DBKOJBAIOFL_3; };
    ::System::Void DBKOJBAIOFL_3(::Il2CppArray<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCEMATCONFIGBASE_DBKOJBAIOFL_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBKOJBAIOFL_3(::Il2CppArray<::UnityEngine::Color>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInstanceMatConfigBase) == 0x20, "PropInstanceMatConfigBase size mismatch");
static_assert(offsetof(PropInstanceMatConfigBase, PropertyName) == 0x10, "PropInstanceMatConfigBase.PropertyName offset mismatch");
static_assert(offsetof(PropInstanceMatConfigBase, m_PropertyID) == 0x18, "PropInstanceMatConfigBase.m_PropertyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
