#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_PUZZLEITEMBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF19BBF0)
#define RPG_CLIENT_PROP_PUZZLEITEMBASE_INITPUZZLEITEM_OFFSET UNITYSDK_OFFSET(0xF19BAF0)
#define RPG_CLIENT_PROP_PUZZLEITEMBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF19BB30)

namespace RPG::Client::Prop {
namespace offsets {
struct PuzzleItemBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83430u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFALKNMMPFM = 0x18u;
    static constexpr ::std::size_t kField_GEEPKLAIPOC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF19BBF0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzleItem = 0xF19BAF0u;
    static constexpr int kSlot_InitPuzzleItem = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF19BB30u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PuzzleItemBase_TypeDefinitionIndex = 83430u;
#pragma pack(push, 1)
class PuzzleItemBase : public ::UnityEngine::MonoBehaviour {
public:
    ::FJDBIPNBNEE* NFALKNMMPFM; // 0x18
    ::Il2CppList<::RPG::GameCore::GameComponentBase*>* GEEPKLAIPOC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF19BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEITEMBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEITEMBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzleItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPuzzleItem { static constexpr ::std::uintptr_t rva = 0xF19BAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzleItem"; using Fn = Fn_InitPuzzleItem; };
    ::System::Void InitPuzzleItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEITEMBASE_INITPUZZLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEITEMBASE_INITPUZZLEITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzleItem() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF19BB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLEITEMBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLEITEMBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PuzzleItemBase) == 0x28, "PuzzleItemBase size mismatch");
static_assert(offsetof(PuzzleItemBase, NFALKNMMPFM) == 0x18, "PuzzleItemBase.NFALKNMMPFM offset mismatch");
static_assert(offsetof(PuzzleItemBase, GEEPKLAIPOC) == 0x20, "PuzzleItemBase.GEEPKLAIPOC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
