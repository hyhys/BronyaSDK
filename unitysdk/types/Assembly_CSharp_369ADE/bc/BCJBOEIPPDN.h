#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLNOEGNOJHH__PlaceInteractState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BCJBOEIPPDN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0BFD0)

namespace offsets {
struct BCJBOEIPPDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86716u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x10u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x14u;
    static constexpr ::std::size_t kField_DBEFHAPFJKF = 0x18u;
    static constexpr ::std::size_t kField_JMBCJNLCLAC = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB0BFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCJBOEIPPDN_TypeDefinitionIndex = 86716u;
#pragma pack(push, 1)
class BCJBOEIPPDN : public ::Il2CppObject {
public:
    ::System::Int32 ODMPMJCAHPN; // 0x10
    ::System::UInt32 CMNOEFFFNPE; // 0x14
    ::UnityEngine::Vector3 DBEFHAPFJKF; // 0x18
    ::HLNOEGNOJHH__PlaceInteractState JMBCJNLCLAC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB0BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJBOEIPPDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJBOEIPPDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCJBOEIPPDN) == 0x28, "BCJBOEIPPDN size mismatch");
static_assert(offsetof(BCJBOEIPPDN, ODMPMJCAHPN) == 0x10, "BCJBOEIPPDN.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(BCJBOEIPPDN, CMNOEFFFNPE) == 0x14, "BCJBOEIPPDN.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(BCJBOEIPPDN, DBEFHAPFJKF) == 0x18, "BCJBOEIPPDN.DBEFHAPFJKF offset mismatch");
static_assert(offsetof(BCJBOEIPPDN, JMBCJNLCLAC) == 0x24, "BCJBOEIPPDN.JMBCJNLCLAC offset mismatch");
UNITYSDK_DIAG_POP
