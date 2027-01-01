#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBKPOLLKKEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E790280)
#define OBKPOLLKKEM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E7902A0)
#define OBKPOLLKKEM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E790340)
#define OBKPOLLKKEM_ADD_ACTIONS_OFFSET UNITYSDK_OFFSET(0x1E790390)
#define OBKPOLLKKEM_REMOVE_ACTIONS_OFFSET UNITYSDK_OFFSET(0x1E7903F0)

namespace offsets {
struct OBKPOLLKKEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38551u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Actions = 0x10u;
    static constexpr ::std::size_t kField_CDOLCLMGEBO = 0x18u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x1Cu;
    static constexpr ::std::size_t kField_HBANLBGKNKP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E790280u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E7902A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E790340u;
    static constexpr ::std::uintptr_t kRva_add_Actions = 0x1E790390u;
    static constexpr ::std::uintptr_t kRva_remove_Actions = 0x1E7903F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBKPOLLKKEM_TypeDefinitionIndex = 38551u;
#pragma pack(push, 1)
class OBKPOLLKKEM : public ::Il2CppObject {
public:
    ::System::Action* Actions; // 0x10
    ::System::Single CDOLCLMGEBO; // 0x18
    ::System::Single PGMIOKKLHIE; // 0x1C
    ::System::Single HBANLBGKNKP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E790280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKPOLLKKEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKPOLLKKEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E7902A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKPOLLKKEM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKPOLLKKEM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E790340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKPOLLKKEM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKPOLLKKEM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Actions = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_Actions { static constexpr ::std::uintptr_t rva = 0x1E790390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Actions"; using Fn = Fn_add_Actions; };
    ::System::Void add_Actions(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKPOLLKKEM_ADD_ACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKPOLLKKEM_ADD_ACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Actions = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_Actions { static constexpr ::std::uintptr_t rva = 0x1E7903F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Actions"; using Fn = Fn_remove_Actions; };
    ::System::Void remove_Actions(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKPOLLKKEM_REMOVE_ACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKPOLLKKEM_REMOVE_ACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBKPOLLKKEM) == 0x28, "OBKPOLLKKEM size mismatch");
static_assert(offsetof(OBKPOLLKKEM, Actions) == 0x10, "OBKPOLLKKEM.Actions offset mismatch");
static_assert(offsetof(OBKPOLLKKEM, CDOLCLMGEBO) == 0x18, "OBKPOLLKKEM.CDOLCLMGEBO offset mismatch");
static_assert(offsetof(OBKPOLLKKEM, PGMIOKKLHIE) == 0x1C, "OBKPOLLKKEM.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(OBKPOLLKKEM, HBANLBGKNKP) == 0x20, "OBKPOLLKKEM.HBANLBGKNKP offset mismatch");
UNITYSDK_DIAG_POP
