#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_PEOCIMCJAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE8830F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_PEOCIMCJAOD_CLEAR_OFFSET UNITYSDK_OFFSET(0xE883090)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimView__PEOCIMCJAOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80772u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODEKPKCDCJJ = 0x10u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x18u;
    static constexpr ::std::size_t kField_AHCPFFKPOMG = 0x20u;
    static constexpr ::std::size_t kField_ONEFCLJPGLE = 0x28u;
    static constexpr ::std::size_t kField_PLEHLKEICMD = 0x30u;
    static constexpr ::std::size_t kField_NDBGHJDHFLH = 0x38u;
    static constexpr ::std::size_t kField_OMEPBAIGEJN = 0x48u;
    static constexpr ::std::size_t kField_MCMPDHLFNPG = 0x49u;
    static constexpr ::std::size_t kField_GFNOCJNENHI = 0x4Au;
    static constexpr ::std::size_t kField_LGNDLIGICAH = 0x4Bu;
    static constexpr ::std::size_t kField_JCEBFAEIBFJ = 0x4Cu;
    static constexpr ::std::size_t kField_NMKBHPCCGOJ = 0x4Du;
    static constexpr ::std::size_t kField_HONCCBNOKHB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8830F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE883090u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimView__PEOCIMCJAOD_TypeDefinitionIndex = 80772u;
#pragma pack(push, 1)
class FiveDimView__PEOCIMCJAOD : public ::Il2CppObject {
public:
    ::FiveDimRenderingItem* ODEKPKCDCJJ; // 0x10
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x18
    ::System::String* AHCPFFKPOMG; // 0x20
    ::UnityEngine::Renderer* ONEFCLJPGLE; // 0x28
    ::UnityEngine::Transform* PLEHLKEICMD; // 0x30
    ::UnityEngine::Quaternion NDBGHJDHFLH; // 0x38
    ::System::Boolean OMEPBAIGEJN; // 0x48
    ::System::Boolean MCMPDHLFNPG; // 0x49
    ::System::Boolean GFNOCJNENHI; // 0x4A
    ::System::Boolean LGNDLIGICAH; // 0x4B
    ::System::Boolean JCEBFAEIBFJ; // 0x4C
    ::System::Boolean NMKBHPCCGOJ; // 0x4D
    ::std::uint8_t _pad_0x4E[0x2];
    ::UnityEngine::Vector3 HONCCBNOKHB; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8830F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_PEOCIMCJAOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_PEOCIMCJAOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE883090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_PEOCIMCJAOD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_PEOCIMCJAOD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimView__PEOCIMCJAOD) == 0x60, "FiveDimView__PEOCIMCJAOD size mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, ODEKPKCDCJJ) == 0x10, "FiveDimView__PEOCIMCJAOD.ODEKPKCDCJJ offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, DICDJJOJKGF) == 0x18, "FiveDimView__PEOCIMCJAOD.DICDJJOJKGF offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, AHCPFFKPOMG) == 0x20, "FiveDimView__PEOCIMCJAOD.AHCPFFKPOMG offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, ONEFCLJPGLE) == 0x28, "FiveDimView__PEOCIMCJAOD.ONEFCLJPGLE offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, PLEHLKEICMD) == 0x30, "FiveDimView__PEOCIMCJAOD.PLEHLKEICMD offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, NDBGHJDHFLH) == 0x38, "FiveDimView__PEOCIMCJAOD.NDBGHJDHFLH offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, OMEPBAIGEJN) == 0x48, "FiveDimView__PEOCIMCJAOD.OMEPBAIGEJN offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, MCMPDHLFNPG) == 0x49, "FiveDimView__PEOCIMCJAOD.MCMPDHLFNPG offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, GFNOCJNENHI) == 0x4A, "FiveDimView__PEOCIMCJAOD.GFNOCJNENHI offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, LGNDLIGICAH) == 0x4B, "FiveDimView__PEOCIMCJAOD.LGNDLIGICAH offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, JCEBFAEIBFJ) == 0x4C, "FiveDimView__PEOCIMCJAOD.JCEBFAEIBFJ offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, NMKBHPCCGOJ) == 0x4D, "FiveDimView__PEOCIMCJAOD.NMKBHPCCGOJ offset mismatch");
static_assert(offsetof(FiveDimView__PEOCIMCJAOD, HONCCBNOKHB) == 0x50, "FiveDimView__PEOCIMCJAOD.HONCCBNOKHB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
