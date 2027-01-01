#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPPPDGFLHLJ_KGHBLDBMMAD_OFFSET UNITYSDK_OFFSET(0x17618020)
#define GPPPDGFLHLJ_AFILAANOIAB_OFFSET UNITYSDK_OFFSET(0x17618190)
#define GPPPDGFLHLJ_KEPMOCBBOKP_OFFSET UNITYSDK_OFFSET(0x17618B30)

namespace offsets {
struct GPPPDGFLHLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62475u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KGHBLDBMMAD = 0x17618020u;
    static constexpr ::std::uintptr_t kRva_AFILAANOIAB = 0x17618190u;
    static constexpr ::std::uintptr_t kRva_KEPMOCBBOKP = 0x17618B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPPPDGFLHLJ_TypeDefinitionIndex = 62475u;
#pragma pack(push, 1)
class GPPPDGFLHLJ : public ::Il2CppObject {
public:
    using EyeTransform = ::GPPPDGFLHLJ__EyeTransform;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KGHBLDBMMAD = ::System::Void (*)(::RPG::GameCore::NPCBodySize, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_KGHBLDBMMAD { static constexpr ::std::uintptr_t rva = 0x17618020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGHBLDBMMAD"; using Fn = Fn_KGHBLDBMMAD; };
    static ::System::Void KGHBLDBMMAD(::RPG::GameCore::NPCBodySize a1, ::UnityEngine::Vector3* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPPDGFLHLJ_KGHBLDBMMAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::NPCBodySize, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPPDGFLHLJ_KGHBLDBMMAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AFILAANOIAB = ::System::Void (*)(::UnityEngine::Transform*, ::RPG::GameCore::NPCBodySize, ::RPG::Client::EmoEyeCtrl*, const ::MethodInfo*);
    struct Hook_AFILAANOIAB { static constexpr ::std::uintptr_t rva = 0x17618190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFILAANOIAB"; using Fn = Fn_AFILAANOIAB; };
    static ::System::Void AFILAANOIAB(::UnityEngine::Transform* a1, ::RPG::GameCore::NPCBodySize a2, ::RPG::Client::EmoEyeCtrl* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPPDGFLHLJ_AFILAANOIAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::RPG::GameCore::NPCBodySize, ::RPG::Client::EmoEyeCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPPDGFLHLJ_AFILAANOIAB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KEPMOCBBOKP = ::System::Void (*)(::UnityEngine::Transform*, ::RPG::GameCore::NPCBodySize, ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>*, const ::MethodInfo*);
    struct Hook_KEPMOCBBOKP { static constexpr ::std::uintptr_t rva = 0x17618B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMOCBBOKP"; using Fn = Fn_KEPMOCBBOKP; };
    static ::System::Void KEPMOCBBOKP(::UnityEngine::Transform* a1, ::RPG::GameCore::NPCBodySize a2, ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPPDGFLHLJ_KEPMOCBBOKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::RPG::GameCore::NPCBodySize, ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPPDGFLHLJ_KEPMOCBBOKP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPPPDGFLHLJ) == 0x10, "GPPPDGFLHLJ size mismatch");
UNITYSDK_DIAG_POP
