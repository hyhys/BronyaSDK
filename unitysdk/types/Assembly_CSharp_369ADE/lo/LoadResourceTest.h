#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_CTOR_OFFSET UNITYSDK_OFFSET(0xD8EB950)
#define RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD8EA1F0)
#define RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD8EA200)
#define RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_START_OFFSET UNITYSDK_OFFSET(0xD8EA210)
#define RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xD8EABA0)
#define RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_DFIJJMILIGJ_OFFSET UNITYSDK_OFFSET(0xD8EA530)
#define RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_ONASYNCLOADFINISH_OFFSET UNITYSDK_OFFSET(0xD8EB1E0)

namespace RPG::Client::AssetSystem::Test {
namespace offsets {
struct LoadResourceTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88531u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOAJPMJDPKG = 0x18u;
    static constexpr ::std::size_t kField_LCFIJAJJKNK = 0x20u;
    static constexpr ::std::size_t kField_GFNIFELHFHG = 0x24u;
    static constexpr ::std::size_t kField_MIMMGIMPAKB = 0x28u;
    static constexpr ::std::size_t kField_IADACDFOAJC = 0x30u;
    static constexpr ::std::size_t kField_isRunninsg = 0x38u;
    static constexpr ::std::uint32_t kStatic_FDCBOKOGCPJ = 0x50370u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x50378u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8EB950u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xD8EA1F0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xD8EA200u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD8EA210u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD8EABA0u;
    static constexpr ::std::uintptr_t kRva_DFIJJMILIGJ = 0xD8EA530u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadFinish = 0xD8EB1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadResourceTest_TypeDefinitionIndex = 88531u;
#pragma pack(push, 1)
class LoadResourceTest : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* FOAJPMJDPKG; // 0x18
    ::System::Boolean LCFIJAJJKNK; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single GFNIFELHFHG; // 0x24
    ::System::String* MIMMGIMPAKB; // 0x28
    ::System::IO::StreamWriter* IADACDFOAJC; // 0x30
    ::System::Boolean isRunninsg; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FDCBOKOGCPJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LoadResourceTest_TypeDefinitionIndex, 0x50370u));
    }
    [[nodiscard]] static ::RPG::Client::AssetSystem::Test::LoadResourceTest** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::AssetSystem::Test::LoadResourceTest**>(::Il2CppClass::GetStaticFieldFromIndex(LoadResourceTest_TypeDefinitionIndex, 0x50378u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8EB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::AssetSystem::Test::LoadResourceTest* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xD8EA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::AssetSystem::Test::LoadResourceTest* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetSystem::Test::LoadResourceTest* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::AssetSystem::Test::LoadResourceTest*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xD8EA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::AssetSystem::Test::LoadResourceTest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetSystem::Test::LoadResourceTest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD8EA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD8EABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFIJJMILIGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFIJJMILIGJ { static constexpr ::std::uintptr_t rva = 0xD8EA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIJJMILIGJ"; using Fn = Fn_DFIJJMILIGJ; };
    ::System::Void DFIJJMILIGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_DFIJJMILIGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_DFIJJMILIGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAsyncLoadFinish = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadFinish { static constexpr ::std::uintptr_t rva = 0xD8EB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadFinish"; using Fn = Fn_m_OnAsyncLoadFinish; };
    ::System::Boolean m_OnAsyncLoadFinish(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_ONASYNCLOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_TEST_LOADRESOURCETEST_ONASYNCLOADFINISH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadResourceTest) == 0x40, "LoadResourceTest size mismatch");
static_assert(offsetof(LoadResourceTest, FOAJPMJDPKG) == 0x18, "LoadResourceTest.FOAJPMJDPKG offset mismatch");
static_assert(offsetof(LoadResourceTest, LCFIJAJJKNK) == 0x20, "LoadResourceTest.LCFIJAJJKNK offset mismatch");
static_assert(offsetof(LoadResourceTest, GFNIFELHFHG) == 0x24, "LoadResourceTest.GFNIFELHFHG offset mismatch");
static_assert(offsetof(LoadResourceTest, MIMMGIMPAKB) == 0x28, "LoadResourceTest.MIMMGIMPAKB offset mismatch");
static_assert(offsetof(LoadResourceTest, IADACDFOAJC) == 0x30, "LoadResourceTest.IADACDFOAJC offset mismatch");
static_assert(offsetof(LoadResourceTest, isRunninsg) == 0x38, "LoadResourceTest.isRunninsg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AssetSystem::Test
