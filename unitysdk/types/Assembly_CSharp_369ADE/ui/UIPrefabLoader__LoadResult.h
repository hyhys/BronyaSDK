#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPREFABLOADER_LOADRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF894840)
#define RPG_CLIENT_UIPREFABLOADER_LOADRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0xF895200)

namespace RPG::Client {
namespace offsets {
struct UIPrefabLoader__LoadResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76442u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Instantiated = 0x10u;
    static constexpr ::std::size_t kField_Asset = 0x18u;
    static constexpr ::std::size_t kField_IsLoadFromCache = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF894840u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF895200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPrefabLoader__LoadResult_TypeDefinitionIndex = 76442u;
#pragma pack(push, 1)
class UIPrefabLoader__LoadResult : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Instantiated; // 0x10
    ::UnityEngine::Object* Asset; // 0x18
    ::System::Boolean IsLoadFromCache; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF894840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_LOADRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_LOADRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF895200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_LOADRESULT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_LOADRESULT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPrefabLoader__LoadResult) == 0x28, "UIPrefabLoader__LoadResult size mismatch");
static_assert(offsetof(UIPrefabLoader__LoadResult, Instantiated) == 0x10, "UIPrefabLoader__LoadResult.Instantiated offset mismatch");
static_assert(offsetof(UIPrefabLoader__LoadResult, Asset) == 0x18, "UIPrefabLoader__LoadResult.Asset offset mismatch");
static_assert(offsetof(UIPrefabLoader__LoadResult, IsLoadFromCache) == 0x20, "UIPrefabLoader__LoadResult.IsLoadFromCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
