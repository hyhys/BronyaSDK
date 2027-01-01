#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define FEIBCGELFAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171338D0)
#define FEIBCGELFAJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17133870)

namespace offsets {
struct FEIBCGELFAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59461u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEALNDAHMBG = 0x10u;
    static constexpr ::std::size_t kField_GABNHNIMFIB = 0x18u;
    static constexpr ::std::size_t kField_LCEIFCIKKAN = 0x24u;
    static constexpr ::std::size_t kField_OPOKHGOBMDI = 0x25u;
    static constexpr ::std::size_t kField_KNIDMFAAIFN = 0x26u;
    static constexpr ::std::size_t kField_OAKCBDDKNKL = 0x28u;
    static constexpr ::std::size_t kField_HGLBGLANIIO = 0x34u;
    static constexpr ::std::size_t kField_NAFAJIMJFEL = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171338D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17133870u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEIBCGELFAJ_TypeDefinitionIndex = 59461u;
#pragma pack(push, 1)
class FEIBCGELFAJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterInputData* IEALNDAHMBG; // 0x10
    ::UnityEngine::Vector3 GABNHNIMFIB; // 0x18
    ::System::Boolean LCEIFCIKKAN; // 0x24
    ::System::Boolean OPOKHGOBMDI; // 0x25
    ::System::Boolean KNIDMFAAIFN; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::UnityEngine::Vector3 OAKCBDDKNKL; // 0x28
    ::UnityEngine::Quaternion HGLBGLANIIO; // 0x34
    ::UnityEngine::RaycastHit NAFAJIMJFEL; // 0x44
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171338D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIBCGELFAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIBCGELFAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17133870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIBCGELFAJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIBCGELFAJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEIBCGELFAJ) == 0x78, "FEIBCGELFAJ size mismatch");
static_assert(offsetof(FEIBCGELFAJ, IEALNDAHMBG) == 0x10, "FEIBCGELFAJ.IEALNDAHMBG offset mismatch");
static_assert(offsetof(FEIBCGELFAJ, GABNHNIMFIB) == 0x18, "FEIBCGELFAJ.GABNHNIMFIB offset mismatch");
static_assert(offsetof(FEIBCGELFAJ, LCEIFCIKKAN) == 0x24, "FEIBCGELFAJ.LCEIFCIKKAN offset mismatch");
static_assert(offsetof(FEIBCGELFAJ, OPOKHGOBMDI) == 0x25, "FEIBCGELFAJ.OPOKHGOBMDI offset mismatch");
static_assert(offsetof(FEIBCGELFAJ, KNIDMFAAIFN) == 0x26, "FEIBCGELFAJ.KNIDMFAAIFN offset mismatch");
static_assert(offsetof(FEIBCGELFAJ, OAKCBDDKNKL) == 0x28, "FEIBCGELFAJ.OAKCBDDKNKL offset mismatch");
static_assert(offsetof(FEIBCGELFAJ, HGLBGLANIIO) == 0x34, "FEIBCGELFAJ.HGLBGLANIIO offset mismatch");
static_assert(offsetof(FEIBCGELFAJ, NAFAJIMJFEL) == 0x44, "FEIBCGELFAJ.NAFAJIMJFEL offset mismatch");
UNITYSDK_DIAG_POP
