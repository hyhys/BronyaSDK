#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGMEMEIIMEE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1036C9D0)
#define DGMEMEIIMEE_CACDLKIPHHB_OFFSET UNITYSDK_OFFSET(0x1036BC60)
#define DGMEMEIIMEE_FODBNKINJEC_OFFSET UNITYSDK_OFFSET(0x1036BE20)
#define DGMEMEIIMEE_EDCECJADAHE_OFFSET UNITYSDK_OFFSET(0x1036C4A0)

namespace offsets {
struct DGMEMEIIMEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62551u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JEBACNHEEPO = 0x25490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1036C9D0u;
    static constexpr ::std::uintptr_t kRva_CACDLKIPHHB = 0x1036BC60u;
    static constexpr ::std::uintptr_t kRva_FODBNKINJEC = 0x1036BE20u;
    static constexpr ::std::uintptr_t kRva_EDCECJADAHE = 0x1036C4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGMEMEIIMEE_TypeDefinitionIndex = 62551u;
#pragma pack(push, 1)
class DGMEMEIIMEE : public ::Il2CppObject {
public:
    using CKBFLHNLGCF = ::DGMEMEIIMEE__CKBFLHNLGCF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::DGMEMEIIMEE__CKBFLHNLGCF*>** StaticGet_JEBACNHEEPO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::DGMEMEIIMEE__CKBFLHNLGCF*>**>(::Il2CppClass::GetStaticFieldFromIndex(DGMEMEIIMEE_TypeDefinitionIndex, 0x25490u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1036C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMEMEIIMEE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMEMEIIMEE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CACDLKIPHHB = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_CACDLKIPHHB { static constexpr ::std::uintptr_t rva = 0x1036BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CACDLKIPHHB"; using Fn = Fn_CACDLKIPHHB; };
    static ::System::Void CACDLKIPHHB(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PointGeneratorConfig* a2, ::Il2CppList<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMEMEIIMEE_CACDLKIPHHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMEMEIIMEE_CACDLKIPHHB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FODBNKINJEC = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_FODBNKINJEC { static constexpr ::std::uintptr_t rva = 0x1036BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODBNKINJEC"; using Fn = Fn_FODBNKINJEC; };
    static ::System::Void FODBNKINJEC(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PointGeneratorConfig* a2, ::Il2CppList<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMEMEIIMEE_FODBNKINJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMEMEIIMEE_FODBNKINJEC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EDCECJADAHE = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_EDCECJADAHE { static constexpr ::std::uintptr_t rva = 0x1036C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDCECJADAHE"; using Fn = Fn_EDCECJADAHE; };
    static ::System::Void EDCECJADAHE(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PointGeneratorConfig* a2, ::Il2CppList<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMEMEIIMEE_EDCECJADAHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMEMEIIMEE_EDCECJADAHE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGMEMEIIMEE) == 0x10, "DGMEMEIIMEE size mismatch");
UNITYSDK_DIAG_POP
