#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MIGNJKKCDBA__TransformIndexPath.h"

#define MIGNJKKCDBA_ELNGGGPEAIA_OFFSET UNITYSDK_OFFSET(0xC99A8B0)
#define MIGNJKKCDBA_GNIOPFFLONN_OFFSET UNITYSDK_OFFSET(0xC99AF30)
#define MIGNJKKCDBA_IHJNKAGADCG_OFFSET UNITYSDK_OFFSET(0xC99B4C0)
#define MIGNJKKCDBA_IHJNKAGADCG_OFFSET_2 UNITYSDK_OFFSET(0xC99AE20)

namespace offsets {
struct MIGNJKKCDBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ELNGGGPEAIA = 0xC99A8B0u;
    static constexpr ::std::uintptr_t kRva_GNIOPFFLONN = 0xC99AF30u;
    static constexpr ::std::uintptr_t kRva_IHJNKAGADCG = 0xC99B4C0u;
    static constexpr ::std::uintptr_t kRva_IHJNKAGADCG_2 = 0xC99AE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIGNJKKCDBA_TypeDefinitionIndex = 49121u;
#pragma pack(push, 1)
class MIGNJKKCDBA : public ::Il2CppObject {
public:
    using TransformIndexPath = ::MIGNJKKCDBA__TransformIndexPath;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ELNGGGPEAIA = ::System::Void (*)(::RPG::Client::SkirtIKConfig_Runtime*, ::RPG::Client::SkirtIKConfig_TransformLUT*, ::SkirtIK*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ELNGGGPEAIA { static constexpr ::std::uintptr_t rva = 0xC99A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNGGGPEAIA"; using Fn = Fn_ELNGGGPEAIA; };
    static ::System::Void ELNGGGPEAIA(::RPG::Client::SkirtIKConfig_Runtime* a1, ::RPG::Client::SkirtIKConfig_TransformLUT* a2, ::SkirtIK* a3, ::UnityEngine::Transform* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGNJKKCDBA_ELNGGGPEAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::SkirtIKConfig_Runtime*, ::RPG::Client::SkirtIKConfig_TransformLUT*, ::SkirtIK*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGNJKKCDBA_ELNGGGPEAIA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GNIOPFFLONN = ::System::Boolean (*)(::UnityEngine::Transform*, ::System::String*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_GNIOPFFLONN { static constexpr ::std::uintptr_t rva = 0xC99AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNIOPFFLONN"; using Fn = Fn_GNIOPFFLONN; };
    static ::System::Boolean GNIOPFFLONN(::UnityEngine::Transform* a1, ::System::String* a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGNJKKCDBA_GNIOPFFLONN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::System::String*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGNJKKCDBA_GNIOPFFLONN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IHJNKAGADCG = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::MIGNJKKCDBA__TransformIndexPath, const ::MethodInfo*);
    struct Hook_IHJNKAGADCG { static constexpr ::std::uintptr_t rva = 0xC99B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJNKAGADCG"; using Fn = Fn_IHJNKAGADCG; };
    static ::UnityEngine::Transform* IHJNKAGADCG(::UnityEngine::Transform* a1, ::MIGNJKKCDBA__TransformIndexPath a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGNJKKCDBA_IHJNKAGADCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::MIGNJKKCDBA__TransformIndexPath, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGNJKKCDBA_IHJNKAGADCG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IHJNKAGADCG_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IHJNKAGADCG_2 { static constexpr ::std::uintptr_t rva = 0xC99AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJNKAGADCG"; using Fn = Fn_IHJNKAGADCG_2; };
    static ::UnityEngine::Transform* IHJNKAGADCG_2(::UnityEngine::Transform* a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGNJKKCDBA_IHJNKAGADCG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGNJKKCDBA_IHJNKAGADCG_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIGNJKKCDBA) == 0x10, "MIGNJKKCDBA size mismatch");
UNITYSDK_DIAG_POP
