#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFJAGMJNJIL_CTOR_OFFSET UNITYSDK_OFFSET(0x17A173C0)
#define IFJAGMJNJIL_GET_WORKSHOPLEVEL_OFFSET UNITYSDK_OFFSET(0x17A17040)
#define IFJAGMJNJIL_SET_WORKSHOPLEVEL_OFFSET UNITYSDK_OFFSET(0x17A17050)
#define IFJAGMJNJIL_OKHHHGFGOLD_OFFSET UNITYSDK_OFFSET(0x17A17060)
#define IFJAGMJNJIL_ADD_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0x17A171E0)
#define IFJAGMJNJIL_REMOVE_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0x17A17240)
#define IFJAGMJNJIL_BGCONAMFDOO_OFFSET UNITYSDK_OFFSET(0x17A172A0)
#define IFJAGMJNJIL_JBCCBPBBAIJ_OFFSET UNITYSDK_OFFSET(0x17A17360)

namespace offsets {
struct IFJAGMJNJIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84467u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExitHandler = 0x10u;
    static constexpr ::std::size_t kField_FGHLGECDPMB = 0x18u;
    static constexpr ::std::size_t kField_m_WorkshopLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A173C0u;
    static constexpr ::std::uintptr_t kRva_get_WorkshopLevel = 0x17A17040u;
    static constexpr ::std::uintptr_t kRva_set_WorkshopLevel = 0x17A17050u;
    static constexpr ::std::uintptr_t kRva_OKHHHGFGOLD = 0x17A17060u;
    static constexpr ::std::uintptr_t kRva_add_ExitHandler = 0x17A171E0u;
    static constexpr ::std::uintptr_t kRva_remove_ExitHandler = 0x17A17240u;
    static constexpr ::std::uintptr_t kRva_BGCONAMFDOO = 0x17A172A0u;
    static constexpr ::std::uintptr_t kRva_JBCCBPBBAIJ = 0x17A17360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFJAGMJNJIL_TypeDefinitionIndex = 84467u;
#pragma pack(push, 1)
class IFJAGMJNJIL : public ::Il2CppObject {
public:
    ::System::Action* ExitHandler; // 0x10
    ::Sofa::Core::SimpleCommand* FGHLGECDPMB; // 0x18
    ::System::UInt32 m_WorkshopLevel_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A173C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJAGMJNJIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJAGMJNJIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkshopLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkshopLevel { static constexpr ::std::uintptr_t rva = 0x17A17040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkshopLevel"; using Fn = Fn_get_WorkshopLevel; };
    ::System::UInt32 get_WorkshopLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJAGMJNJIL_GET_WORKSHOPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJAGMJNJIL_GET_WORKSHOPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkshopLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkshopLevel { static constexpr ::std::uintptr_t rva = 0x17A17050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkshopLevel"; using Fn = Fn_set_WorkshopLevel; };
    ::System::Void set_WorkshopLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJAGMJNJIL_SET_WORKSHOPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJAGMJNJIL_SET_WORKSHOPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKHHHGFGOLD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OKHHHGFGOLD { static constexpr ::std::uintptr_t rva = 0x17A17060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHHHGFGOLD"; using Fn = Fn_OKHHHGFGOLD; };
    ::System::Int32 OKHHHGFGOLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJAGMJNJIL_OKHHHGFGOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJAGMJNJIL_OKHHHGFGOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ExitHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_ExitHandler { static constexpr ::std::uintptr_t rva = 0x17A171E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ExitHandler"; using Fn = Fn_add_ExitHandler; };
    ::System::Void add_ExitHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJAGMJNJIL_ADD_EXITHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJAGMJNJIL_ADD_EXITHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ExitHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ExitHandler { static constexpr ::std::uintptr_t rva = 0x17A17240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ExitHandler"; using Fn = Fn_remove_ExitHandler; };
    ::System::Void remove_ExitHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJAGMJNJIL_REMOVE_EXITHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJAGMJNJIL_REMOVE_EXITHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGCONAMFDOO = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_BGCONAMFDOO { static constexpr ::std::uintptr_t rva = 0x17A172A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGCONAMFDOO"; using Fn = Fn_BGCONAMFDOO; };
    ::CEEGMMCFCBG* BGCONAMFDOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJAGMJNJIL_BGCONAMFDOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJAGMJNJIL_BGCONAMFDOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBCCBPBBAIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBCCBPBBAIJ { static constexpr ::std::uintptr_t rva = 0x17A17360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCCBPBBAIJ"; using Fn = Fn_JBCCBPBBAIJ; };
    ::System::Void JBCCBPBBAIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJAGMJNJIL_JBCCBPBBAIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJAGMJNJIL_JBCCBPBBAIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFJAGMJNJIL) == 0x28, "IFJAGMJNJIL size mismatch");
static_assert(offsetof(IFJAGMJNJIL, ExitHandler) == 0x10, "IFJAGMJNJIL.ExitHandler offset mismatch");
static_assert(offsetof(IFJAGMJNJIL, FGHLGECDPMB) == 0x18, "IFJAGMJNJIL.FGHLGECDPMB offset mismatch");
static_assert(offsetof(IFJAGMJNJIL, m_WorkshopLevel_k_u_BackingField) == 0x20, "IFJAGMJNJIL.m_WorkshopLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
