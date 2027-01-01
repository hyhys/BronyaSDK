#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FEIEBAJPIAE_OGELNLILICK_CTOR_OFFSET UNITYSDK_OFFSET(0x30734D0)

namespace offsets {
struct FEIEBAJPIAE__OGELNLILICK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79514u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x0u;
    static constexpr ::std::size_t kField_HNJDDEBIPBK = 0x8u;
    static constexpr ::std::size_t kField_EBAHOPDGJEO = 0x10u;
    static constexpr ::std::size_t kField_ODFBGABAEBM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30734D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEIEBAJPIAE__OGELNLILICK_TypeDefinitionIndex = 79514u;
#pragma pack(push, 1)
struct FEIEBAJPIAE__OGELNLILICK {
    ::GHMGGIHEHJE* EOBLJJBOBIN; // 0x0
    ::GHMGGIHEHJE* HNJDDEBIPBK; // 0x8
    ::UnityEngine::Vector3 EBAHOPDGJEO; // 0x10
    ::UnityEngine::Vector3 ODFBGABAEBM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30734D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIEBAJPIAE_OGELNLILICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIEBAJPIAE_OGELNLILICK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEIEBAJPIAE__OGELNLILICK) == 0x28, "FEIEBAJPIAE__OGELNLILICK size mismatch");
static_assert(offsetof(FEIEBAJPIAE__OGELNLILICK, EOBLJJBOBIN) == 0x0, "FEIEBAJPIAE__OGELNLILICK.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(FEIEBAJPIAE__OGELNLILICK, HNJDDEBIPBK) == 0x8, "FEIEBAJPIAE__OGELNLILICK.HNJDDEBIPBK offset mismatch");
static_assert(offsetof(FEIEBAJPIAE__OGELNLILICK, EBAHOPDGJEO) == 0x10, "FEIEBAJPIAE__OGELNLILICK.EBAHOPDGJEO offset mismatch");
static_assert(offsetof(FEIEBAJPIAE__OGELNLILICK, ODFBGABAEBM) == 0x1C, "FEIEBAJPIAE__OGELNLILICK.ODFBGABAEBM offset mismatch");
UNITYSDK_DIAG_POP
