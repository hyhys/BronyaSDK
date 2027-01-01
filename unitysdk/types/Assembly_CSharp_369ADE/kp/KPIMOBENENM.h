#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define KPIMOBENENM_CTOR_OFFSET UNITYSDK_OFFSET(0xC581650)
#define KPIMOBENENM_MJLLHMGLOHL_OFFSET UNITYSDK_OFFSET(0xC581930)

namespace offsets {
struct KPIMOBENENM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64641u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKEHCIFAJNK = 0x10u;
    static constexpr ::std::size_t kField_BMKHMEDKICK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC581650u;
    static constexpr ::std::uintptr_t kRva_MJLLHMGLOHL = 0xC581930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPIMOBENENM_TypeDefinitionIndex = 64641u;
#pragma pack(push, 1)
class KPIMOBENENM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::HOBKANOJDMA>* LKEHCIFAJNK; // 0x10
    ::UnityEngine::Bounds BMKHMEDKICK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Int16>*, ::RPG::GameCore::LevelSpatialIntVec2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC581650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Int16>* a1, ::RPG::GameCore::LevelSpatialIntVec2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPIMOBENENM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int16>*, ::RPG::GameCore::LevelSpatialIntVec2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPIMOBENENM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJLLHMGLOHL = ::System::Boolean (*)(void*, ::KPIMOBENENM*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MJLLHMGLOHL { static constexpr ::std::uintptr_t rva = 0xC581930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLLHMGLOHL"; using Fn = Fn_MJLLHMGLOHL; };
    ::System::Boolean MJLLHMGLOHL(::KPIMOBENENM* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPIMOBENENM_MJLLHMGLOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KPIMOBENENM*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPIMOBENENM_MJLLHMGLOHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPIMOBENENM) == 0x30, "KPIMOBENENM size mismatch");
static_assert(offsetof(KPIMOBENENM, LKEHCIFAJNK) == 0x10, "KPIMOBENENM.LKEHCIFAJNK offset mismatch");
static_assert(offsetof(KPIMOBENENM, BMKHMEDKICK) == 0x18, "KPIMOBENENM.BMKHMEDKICK offset mismatch");
UNITYSDK_DIAG_POP
