#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TSCMATERIALREFERENCECACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xF63B9E0)
#define RPG_CLIENT_TSCMATERIALREFERENCECACHE_ABEEPLFANAF_OFFSET UNITYSDK_OFFSET(0xF63BBB0)
#define RPG_CLIENT_TSCMATERIALREFERENCECACHE_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xF63BE90)

namespace RPG::Client {
namespace offsets {
struct TSCMaterialReferenceCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73388u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Datas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63B9E0u;
    static constexpr ::std::uintptr_t kRva_ABEEPLFANAF = 0xF63BBB0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xF63BE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TSCMaterialReferenceCache_TypeDefinitionIndex = 73388u;
#pragma pack(push, 1)
class TSCMaterialReferenceCache : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TSCRendererMaterialRefData*>* Datas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::MeshRenderer*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::UnityEngine::MeshRenderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TSCMATERIALREFERENCECACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::MeshRenderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TSCMATERIALREFERENCECACHE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABEEPLFANAF = ::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_ABEEPLFANAF { static constexpr ::std::uintptr_t rva = 0xF63BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABEEPLFANAF"; using Fn = Fn_ABEEPLFANAF; };
    ::System::Void ABEEPLFANAF(::Il2CppList<::System::String*>** a1, ::Il2CppList<::Il2CppObject*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TSCMATERIALREFERENCECACHE_ABEEPLFANAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TSCMATERIALREFERENCECACHE_ABEEPLFANAF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xF63BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TSCMATERIALREFERENCECACHE_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TSCMATERIALREFERENCECACHE_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TSCMaterialReferenceCache) == 0x18, "TSCMaterialReferenceCache size mismatch");
static_assert(offsetof(TSCMaterialReferenceCache, Datas) == 0x10, "TSCMaterialReferenceCache.Datas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
