#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ATTACHMOVEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F3A80)

namespace RPG::Client {
namespace offsets {
struct AttachMoveObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72021u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_MoveObject = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F3A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachMoveObject_TypeDefinitionIndex = 72021u;
#pragma pack(push, 1)
class AttachMoveObject : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::RPG::Client::LoopSceneMoveObject* MoveObject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::LoopSceneMoveObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::Client::LoopSceneMoveObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHMOVEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::LoopSceneMoveObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHMOVEOBJECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachMoveObject) == 0x20, "AttachMoveObject size mismatch");
static_assert(offsetof(AttachMoveObject, Name) == 0x10, "AttachMoveObject.Name offset mismatch");
static_assert(offsetof(AttachMoveObject, MoveObject) == 0x18, "AttachMoveObject.MoveObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
