#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_CTOR_OFFSET UNITYSDK_OFFSET(0xE900720)
#define RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_START_OFFSET UNITYSDK_OFFSET(0xE900440)
#define RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xE900570)
#define RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE9006C0)

namespace RPG::Client {
namespace offsets {
struct LuaMemoryLeakCheckerTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61815u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOKCAOGNDLO = 0x18u;
    static constexpr ::std::size_t kField_BCBMHFBKCEP = 0x20u;
    static constexpr ::std::size_t kField_LNMKKMMMHMC = 0x28u;
    static constexpr ::std::size_t kField_IFBDPHIBKHB = 0x30u;
    static constexpr ::std::size_t kField_JJGABAMOFCI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE900720u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE900440u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE900570u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE9006C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakCheckerTest_TypeDefinitionIndex = 61815u;
#pragma pack(push, 1)
class LuaMemoryLeakCheckerTest : public ::UnityEngine::MonoBehaviour {
public:
    ::XLua::LuaEnv* GOKCAOGNDLO; // 0x18
    ::System::Action* BCBMHFBKCEP; // 0x20
    ::XLua::LuaMemoryLeakChecker__Data* LNMKKMMMHMC; // 0x28
    ::System::Int32 IFBDPHIBKHB; // 0x30
    ::System::Boolean JJGABAMOFCI; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE900720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE900440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE900570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE9006C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAMEMORYLEAKCHECKERTEST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakCheckerTest) == 0x38, "LuaMemoryLeakCheckerTest size mismatch");
static_assert(offsetof(LuaMemoryLeakCheckerTest, GOKCAOGNDLO) == 0x18, "LuaMemoryLeakCheckerTest.GOKCAOGNDLO offset mismatch");
static_assert(offsetof(LuaMemoryLeakCheckerTest, BCBMHFBKCEP) == 0x20, "LuaMemoryLeakCheckerTest.BCBMHFBKCEP offset mismatch");
static_assert(offsetof(LuaMemoryLeakCheckerTest, LNMKKMMMHMC) == 0x28, "LuaMemoryLeakCheckerTest.LNMKKMMMHMC offset mismatch");
static_assert(offsetof(LuaMemoryLeakCheckerTest, IFBDPHIBKHB) == 0x30, "LuaMemoryLeakCheckerTest.IFBDPHIBKHB offset mismatch");
static_assert(offsetof(LuaMemoryLeakCheckerTest, JJGABAMOFCI) == 0x34, "LuaMemoryLeakCheckerTest.JJGABAMOFCI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
