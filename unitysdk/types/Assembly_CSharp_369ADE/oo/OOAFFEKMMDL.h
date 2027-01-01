#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/eo/EObjectFeature.h"

#define OOAFFEKMMDL_CTOR_OFFSET UNITYSDK_OFFSET(0xD0648D0)
#define OOAFFEKMMDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD064680)
#define OOAFFEKMMDL_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xD064ED0)
#define OOAFFEKMMDL_PIGJDJADHAB_OFFSET UNITYSDK_OFFSET(0xD064C30)
#define OOAFFEKMMDL_MCPPMEAEBKE_OFFSET UNITYSDK_OFFSET(0xD0646E0)
#define OOAFFEKMMDL_GFPGNOOKDBD_OFFSET UNITYSDK_OFFSET(0xD064930)
#define OOAFFEKMMDL_MLLMAFCHNGD_OFFSET UNITYSDK_OFFSET(0xD064B90)

namespace offsets {
struct OOAFFEKMMDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63305u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DINHCOCIJDJ = 0x10u;
    static constexpr ::std::size_t kField_PMNDHEHLCAP = 0x18u;
    static constexpr ::std::size_t kField_OLPPHJJNMEA = 0x20u;
    static constexpr ::std::size_t kField_DFPEAPNOCGN = 0x28u;
    static constexpr ::std::size_t kField_NDHEDNNNPFH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0648D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD064680u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xD064ED0u;
    static constexpr ::std::uintptr_t kRva_PIGJDJADHAB = 0xD064C30u;
    static constexpr ::std::uintptr_t kRva_MCPPMEAEBKE = 0xD0646E0u;
    static constexpr ::std::uintptr_t kRva_GFPGNOOKDBD = 0xD064930u;
    static constexpr ::std::uintptr_t kRva_MLLMAFCHNGD = 0xD064B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOAFFEKMMDL_TypeDefinitionIndex = 63305u;
#pragma pack(push, 1)
class OOAFFEKMMDL : public ::Il2CppObject {
public:
    ::UnityEngine::SkinnedMeshRenderer* DINHCOCIJDJ; // 0x10
    ::UnityEngine::Transform* PMNDHEHLCAP; // 0x18
    ::UnityEngine::GameObject* OLPPHJJNMEA; // 0x20
    ::RPG::CustomRP::EObjectFeature DFPEAPNOCGN; // 0x28
    ::System::Boolean NDHEDNNNPFH; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0648D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAFFEKMMDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAFFEKMMDL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD064680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAFFEKMMDL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAFFEKMMDL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xD064ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAFFEKMMDL_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAFFEKMMDL_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIGJDJADHAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIGJDJADHAB { static constexpr ::std::uintptr_t rva = 0xD064C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIGJDJADHAB"; using Fn = Fn_PIGJDJADHAB; };
    ::System::Void PIGJDJADHAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAFFEKMMDL_PIGJDJADHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAFFEKMMDL_PIGJDJADHAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCPPMEAEBKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCPPMEAEBKE { static constexpr ::std::uintptr_t rva = 0xD0646E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPPMEAEBKE"; using Fn = Fn_MCPPMEAEBKE; };
    ::System::Void MCPPMEAEBKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAFFEKMMDL_MCPPMEAEBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAFFEKMMDL_MCPPMEAEBKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFPGNOOKDBD = ::UnityEngine::SkinnedMeshRenderer* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GFPGNOOKDBD { static constexpr ::std::uintptr_t rva = 0xD064930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPGNOOKDBD"; using Fn = Fn_GFPGNOOKDBD; };
    ::UnityEngine::SkinnedMeshRenderer* GFPGNOOKDBD(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAFFEKMMDL_GFPGNOOKDBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SkinnedMeshRenderer* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAFFEKMMDL_GFPGNOOKDBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLLMAFCHNGD = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_MLLMAFCHNGD { static constexpr ::std::uintptr_t rva = 0xD064B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLMAFCHNGD"; using Fn = Fn_MLLMAFCHNGD; };
    ::UnityEngine::Transform* MLLMAFCHNGD(::UnityEngine::GameObject* a1, ::UnityEngine::SkinnedMeshRenderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAFFEKMMDL_MLLMAFCHNGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAFFEKMMDL_MLLMAFCHNGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOAFFEKMMDL) == 0x30, "OOAFFEKMMDL size mismatch");
static_assert(offsetof(OOAFFEKMMDL, DINHCOCIJDJ) == 0x10, "OOAFFEKMMDL.DINHCOCIJDJ offset mismatch");
static_assert(offsetof(OOAFFEKMMDL, PMNDHEHLCAP) == 0x18, "OOAFFEKMMDL.PMNDHEHLCAP offset mismatch");
static_assert(offsetof(OOAFFEKMMDL, OLPPHJJNMEA) == 0x20, "OOAFFEKMMDL.OLPPHJJNMEA offset mismatch");
static_assert(offsetof(OOAFFEKMMDL, DFPEAPNOCGN) == 0x28, "OOAFFEKMMDL.DFPEAPNOCGN offset mismatch");
static_assert(offsetof(OOAFFEKMMDL, NDHEDNNNPFH) == 0x2C, "OOAFFEKMMDL.NDHEDNNNPFH offset mismatch");
UNITYSDK_DIAG_POP
