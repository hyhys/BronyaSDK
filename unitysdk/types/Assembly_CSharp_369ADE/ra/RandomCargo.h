#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RANDOMCARGO_CTOR_OFFSET UNITYSDK_OFFSET(0xFE50120)
#define RANDOMCARGO_AWAKE_OFFSET UNITYSDK_OFFSET(0xFE4FD10)
#define RANDOMCARGO_RANDOMCARGOWITHINDEX_OFFSET UNITYSDK_OFFSET(0xFE4FD60)

namespace offsets {
struct RandomCargo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48964u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomIndexList = 0x18u;
    static constexpr ::std::size_t kField_MaterialsRandomIndexList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE50120u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFE4FD10u;
    static constexpr ::std::uintptr_t kRva_RandomCargoWithIndex = 0xFE4FD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomCargo_TypeDefinitionIndex = 48964u;
#pragma pack(push, 1)
class RandomCargo : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::IndexCargoList*>* RandomIndexList; // 0x18
    ::Il2CppList<::BoxMaterial*>* MaterialsRandomIndexList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE50120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RANDOMCARGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RANDOMCARGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFE4FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RANDOMCARGO_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RANDOMCARGO_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RandomCargoWithIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RandomCargoWithIndex { static constexpr ::std::uintptr_t rva = 0xFE4FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomCargoWithIndex"; using Fn = Fn_RandomCargoWithIndex; };
    ::System::Void RandomCargoWithIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RANDOMCARGO_RANDOMCARGOWITHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RANDOMCARGO_RANDOMCARGOWITHINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomCargo) == 0x28, "RandomCargo size mismatch");
static_assert(offsetof(RandomCargo, RandomIndexList) == 0x18, "RandomCargo.RandomIndexList offset mismatch");
static_assert(offsetof(RandomCargo, MaterialsRandomIndexList) == 0x20, "RandomCargo.MaterialsRandomIndexList offset mismatch");
UNITYSDK_DIAG_POP
