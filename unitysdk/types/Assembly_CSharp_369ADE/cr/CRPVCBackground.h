#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_CRPVCBACKGROUND_CTOR_OFFSET UNITYSDK_OFFSET(0xDB68820)

namespace RPG::Client {
namespace offsets {
struct CRPVCBackground_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72879u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_MeshRenderer = 0x18u;
    static constexpr ::std::size_t kField_Color = 0x20u;
    static constexpr ::std::size_t kField_TexturePath = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::size_t kField_Offset = 0x40u;
    static constexpr ::std::size_t kField_Rotation = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB68820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPVCBackground_TypeDefinitionIndex = 72879u;
#pragma pack(push, 1)
class CRPVCBackground : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::UnityEngine::MeshRenderer* MeshRenderer; // 0x18
    ::UnityEngine::Color Color; // 0x20
    ::System::String* TexturePath; // 0x30
    ::UnityEngine::Vector2 Scale; // 0x38
    ::UnityEngine::Vector2 Offset; // 0x40
    ::System::Single Rotation; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB68820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPVCBACKGROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPVCBACKGROUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPVCBackground) == 0x50, "CRPVCBackground size mismatch");
static_assert(offsetof(CRPVCBackground, Enable) == 0x10, "CRPVCBackground.Enable offset mismatch");
static_assert(offsetof(CRPVCBackground, MeshRenderer) == 0x18, "CRPVCBackground.MeshRenderer offset mismatch");
static_assert(offsetof(CRPVCBackground, Color) == 0x20, "CRPVCBackground.Color offset mismatch");
static_assert(offsetof(CRPVCBackground, TexturePath) == 0x30, "CRPVCBackground.TexturePath offset mismatch");
static_assert(offsetof(CRPVCBackground, Scale) == 0x38, "CRPVCBackground.Scale offset mismatch");
static_assert(offsetof(CRPVCBackground, Offset) == 0x40, "CRPVCBackground.Offset offset mismatch");
static_assert(offsetof(CRPVCBackground, Rotation) == 0x48, "CRPVCBackground.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
