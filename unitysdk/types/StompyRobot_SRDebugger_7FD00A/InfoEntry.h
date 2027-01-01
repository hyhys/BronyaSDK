#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INFOENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE1E10)
#define SRDEBUGGER_INFOENTRY_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x20EE1C80)
#define SRDEBUGGER_INFOENTRY_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x20EE1C90)
#define SRDEBUGGER_INFOENTRY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x20EE1CA0)
#define SRDEBUGGER_INFOENTRY_GET_ISPRIVATE_OFFSET UNITYSDK_OFFSET(0x20EE1DB0)
#define SRDEBUGGER_INFOENTRY_SET_ISPRIVATE_OFFSET UNITYSDK_OFFSET(0x20EE1DC0)
#define SRDEBUGGER_INFOENTRY_CREATE_OFFSET UNITYSDK_OFFSET(0x20EE1DD0)
#define SRDEBUGGER_INFOENTRY_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x20EE1E20)

namespace SRDebugger {
namespace offsets {
struct InfoEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39556u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__valueGetter = 0x18u;
    static constexpr ::std::size_t kField_m_IsPrivate_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE1E10u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0x20EE1C80u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0x20EE1C90u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x20EE1CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsPrivate = 0x20EE1DB0u;
    static constexpr ::std::uintptr_t kRva_set_IsPrivate = 0x20EE1DC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x20EE1DD0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x20EE1E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfoEntry_TypeDefinitionIndex = 39556u;
#pragma pack(push, 1)
class InfoEntry : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::SRDebugger::InfoEntry__u_u_c_u_DisplayClass12_0;
    ::System::String* m_Title_k_u_BackingField; // 0x10
    ::Il2CppObject* _valueGetter; // 0x18
    ::System::Boolean m_IsPrivate_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0x20EE1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0x20EE1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x20EE1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPrivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrivate { static constexpr ::std::uintptr_t rva = 0x20EE1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPrivate"; using Fn = Fn_get_IsPrivate; };
    ::System::Boolean get_IsPrivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_GET_ISPRIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_GET_ISPRIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPrivate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPrivate { static constexpr ::std::uintptr_t rva = 0x20EE1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPrivate"; using Fn = Fn_set_IsPrivate; };
    ::System::Void set_IsPrivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_SET_ISPRIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_SET_ISPRIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::SRDebugger::InfoEntry* (*)(::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20EE1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::SRDebugger::InfoEntry* Create(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::InfoEntry* (*)(::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_2 = ::SRDebugger::InfoEntry* (*)(::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x20EE1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::SRDebugger::InfoEntry* Create_2(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INFOENTRY_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::InfoEntry* (*)(::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INFOENTRY_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfoEntry) == 0x28, "InfoEntry size mismatch");
static_assert(offsetof(InfoEntry, m_Title_k_u_BackingField) == 0x10, "InfoEntry.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(InfoEntry, _valueGetter) == 0x18, "InfoEntry._valueGetter offset mismatch");
static_assert(offsetof(InfoEntry, m_IsPrivate_k_u_BackingField) == 0x20, "InfoEntry.m_IsPrivate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
