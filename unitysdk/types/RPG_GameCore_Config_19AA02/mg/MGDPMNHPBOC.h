#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"

#define MGDPMNHPBOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F8820)
#define MGDPMNHPBOC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F8720)

namespace offsets {
struct MGDPMNHPBOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15931u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKLNGCCIMEM = 0x10u;
    static constexpr ::std::size_t kField_NBFOFKGNNIO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1F8820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1F8720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGDPMNHPBOC_TypeDefinitionIndex = 15931u;
#pragma pack(push, 1)
class MGDPMNHPBOC : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarBaseType LKLNGCCIMEM; // 0x10
    ::System::UInt32 NBFOFKGNNIO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1F8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGDPMNHPBOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGDPMNHPBOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MGDPMNHPBOC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1F8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGDPMNHPBOC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGDPMNHPBOC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGDPMNHPBOC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGDPMNHPBOC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGDPMNHPBOC) == 0x18, "MGDPMNHPBOC size mismatch");
static_assert(offsetof(MGDPMNHPBOC, LKLNGCCIMEM) == 0x10, "MGDPMNHPBOC.LKLNGCCIMEM offset mismatch");
static_assert(offsetof(MGDPMNHPBOC, NBFOFKGNNIO) == 0x14, "MGDPMNHPBOC.NBFOFKGNNIO offset mismatch");
UNITYSDK_DIAG_POP
