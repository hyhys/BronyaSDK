#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BDEIDAMFDBN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB25A40)
#define BDEIDAMFDBN_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xBB25790)
#define BDEIDAMFDBN_PPEGOIODAKI_OFFSET_2 UNITYSDK_OFFSET(0xBB25910)

namespace offsets {
struct BDEIDAMFDBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83508u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDMPPJCHPAM = 0x10u;
    static constexpr ::std::size_t kField_DECBKALIAHF = 0x18u;
    static constexpr ::std::size_t kField_DBBKDKFEKPP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB25A40u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xBB25790u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI_2 = 0xBB25910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDEIDAMFDBN_TypeDefinitionIndex = 83508u;
#pragma pack(push, 1)
class BDEIDAMFDBN : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::RubikCubePuzzleBrick* IDMPPJCHPAM; // 0x10
    ::UnityEngine::GameObject* DECBKALIAHF; // 0x18
    ::System::Int32 DBBKDKFEKPP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB25A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEIDAMFDBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEIDAMFDBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::Prop::RubikCubePuzzleBlockData*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleCube*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xBB25790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::UnityEngine::GameObject* a1, ::RPG::Client::Prop::RubikCubePuzzleBlockData* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::Client::Prop::RubikCubePuzzleCube* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEIDAMFDBN_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::Prop::RubikCubePuzzleBlockData*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEIDAMFDBN_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PPEGOIODAKI_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Prop::RubikCubePuzzleBrickData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI_2 { static constexpr ::std::uintptr_t rva = 0xBB25910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI_2; };
    ::System::Void PPEGOIODAKI_2(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::RPG::Client::Prop::RubikCubePuzzleBrickData* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEIDAMFDBN_PPEGOIODAKI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::Client::Prop::RubikCubePuzzleBrickData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEIDAMFDBN_PPEGOIODAKI_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDEIDAMFDBN) == 0x28, "BDEIDAMFDBN size mismatch");
static_assert(offsetof(BDEIDAMFDBN, IDMPPJCHPAM) == 0x10, "BDEIDAMFDBN.IDMPPJCHPAM offset mismatch");
static_assert(offsetof(BDEIDAMFDBN, DECBKALIAHF) == 0x18, "BDEIDAMFDBN.DECBKALIAHF offset mismatch");
static_assert(offsetof(BDEIDAMFDBN, DBBKDKFEKPP) == 0x20, "BDEIDAMFDBN.DBBKDKFEKPP offset mismatch");
UNITYSDK_DIAG_POP
