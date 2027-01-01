#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ru/RuntimeAtlasManager__RuntimeAtlas__Status.h"

#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_BLOCK_FREE_OFFSET UNITYSDK_OFFSET(0x3F273B0)

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas__Block_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6839u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_size = 0x0u;
    static constexpr ::std::size_t kField_offset = 0x4u;
    static constexpr ::std::size_t kField_status = 0xCu;
    static constexpr ::std::size_t kField_instanceID = 0x10u;
    static constexpr ::std::size_t kField_refCount = 0x14u;
    static constexpr ::std::size_t kField_secondLeaf = 0x18u;
    static constexpr ::std::size_t kField_textureRef = 0x20u;
    static constexpr ::std::size_t kField_insertedFrame = 0x28u;
    static constexpr ::std::uintptr_t kRva_Free = 0x3F273B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__RuntimeAtlas__Block_TypeDefinitionIndex = 6839u;
#pragma pack(push, 1)
struct RuntimeAtlasManager__RuntimeAtlas__Block {
    ::System::Int32 size; // 0x0
    ::UnityEngine::Vector2Int offset; // 0x4
    ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__Status status; // 0xC
    ::System::Int32 instanceID; // 0x10
    ::System::Int32 refCount; // 0x14
    ::std::uint8_t secondLeaf[0x8]; // 0x18 (opaque: System.ValueTuple<System.Int32, System.Int32>)
    ::Il2CppObject* textureRef; // 0x20
    ::System::Int32 insertedFrame; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Free = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Free { static constexpr ::std::uintptr_t rva = 0x3F273B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Free"; using Fn = Fn_Free; };
    ::System::Void Free(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_BLOCK_FREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_BLOCK_FREE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas__Block) == 0x30, "RuntimeAtlasManager__RuntimeAtlas__Block size mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__Block, size) == 0x0, "RuntimeAtlasManager__RuntimeAtlas__Block.size offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__Block, offset) == 0x4, "RuntimeAtlasManager__RuntimeAtlas__Block.offset offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__Block, status) == 0xC, "RuntimeAtlasManager__RuntimeAtlas__Block.status offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__Block, instanceID) == 0x10, "RuntimeAtlasManager__RuntimeAtlas__Block.instanceID offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__Block, refCount) == 0x14, "RuntimeAtlasManager__RuntimeAtlas__Block.refCount offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__Block, secondLeaf) == 0x18, "RuntimeAtlasManager__RuntimeAtlas__Block.secondLeaf offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__Block, textureRef) == 0x20, "RuntimeAtlasManager__RuntimeAtlas__Block.textureRef offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__Block, insertedFrame) == 0x28, "RuntimeAtlasManager__RuntimeAtlas__Block.insertedFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
