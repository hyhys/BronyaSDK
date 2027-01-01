#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ei/EImpactType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ILLGBAOOJNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB4450)
#define ILLGBAOOJNL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB43F0)

namespace offsets {
struct ILLGBAOOJNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44555u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x10u;
    static constexpr ::std::size_t kField_IGCHMKBAIDJ = 0x18u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x1Cu;
    static constexpr ::std::size_t kField_HHLNOEILPOJ = 0x28u;
    static constexpr ::std::size_t kField_BFPEKOGAALP = 0x2Cu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x30u;
    static constexpr ::std::size_t kField_GHFHMNDKFNE = 0x34u;
    static constexpr ::std::size_t kField_LGNNJDNJPJA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB4450u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBB43F0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILLGBAOOJNL_TypeDefinitionIndex = 44555u;
#pragma pack(push, 1)
class ILLGBAOOJNL : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* NLIFDJHPHLP; // 0x10
    ::RPG::Client::LittleGame::RoadRash::EImpactType IGCHMKBAIDJ; // 0x18
    ::UnityEngine::Vector3 LJDHGFECMHJ; // 0x1C
    ::System::Single HHLNOEILPOJ; // 0x28
    ::System::Single BFPEKOGAALP; // 0x2C
    ::System::Single IEHPFADHJFD; // 0x30
    ::System::Single GHFHMNDKFNE; // 0x34
    ::System::Single LGNNJDNJPJA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLGBAOOJNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLGBAOOJNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBB43F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLGBAOOJNL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLGBAOOJNL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILLGBAOOJNL) == 0x40, "ILLGBAOOJNL size mismatch");
static_assert(offsetof(ILLGBAOOJNL, NLIFDJHPHLP) == 0x10, "ILLGBAOOJNL.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(ILLGBAOOJNL, IGCHMKBAIDJ) == 0x18, "ILLGBAOOJNL.IGCHMKBAIDJ offset mismatch");
static_assert(offsetof(ILLGBAOOJNL, LJDHGFECMHJ) == 0x1C, "ILLGBAOOJNL.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(ILLGBAOOJNL, HHLNOEILPOJ) == 0x28, "ILLGBAOOJNL.HHLNOEILPOJ offset mismatch");
static_assert(offsetof(ILLGBAOOJNL, BFPEKOGAALP) == 0x2C, "ILLGBAOOJNL.BFPEKOGAALP offset mismatch");
static_assert(offsetof(ILLGBAOOJNL, IEHPFADHJFD) == 0x30, "ILLGBAOOJNL.IEHPFADHJFD offset mismatch");
static_assert(offsetof(ILLGBAOOJNL, GHFHMNDKFNE) == 0x34, "ILLGBAOOJNL.GHFHMNDKFNE offset mismatch");
static_assert(offsetof(ILLGBAOOJNL, LGNNJDNJPJA) == 0x38, "ILLGBAOOJNL.LGNNJDNJPJA offset mismatch");
UNITYSDK_DIAG_POP
