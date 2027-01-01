#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCFPLEDCJKF_POPADOJHPCC_CTOR_OFFSET UNITYSDK_OFFSET(0x170F1EA0)
#define FCFPLEDCJKF_POPADOJHPCC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F1F20)
#define FCFPLEDCJKF_POPADOJHPCC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170F0D40)

namespace offsets {
struct FCFPLEDCJKF__POPADOJHPCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72468u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F1EA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170F1F20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x170F0D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFPLEDCJKF__POPADOJHPCC_TypeDefinitionIndex = 72468u;
#pragma pack(push, 1)
class FCFPLEDCJKF__POPADOJHPCC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_POPADOJHPCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_POPADOJHPCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170F1F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_POPADOJHPCC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_POPADOJHPCC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BPLPBPMEODA = ::FCFPLEDCJKF__POPADOJHPCC* (*)(::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x170F0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FCFPLEDCJKF__POPADOJHPCC* BPLPBPMEODA(::FCFPLEDCJKF* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_POPADOJHPCC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCFPLEDCJKF__POPADOJHPCC* (*)(::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_POPADOJHPCC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFPLEDCJKF__POPADOJHPCC) == 0x10, "FCFPLEDCJKF__POPADOJHPCC size mismatch");
UNITYSDK_DIAG_POP
