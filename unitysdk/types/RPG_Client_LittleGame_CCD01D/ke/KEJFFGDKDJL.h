#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ro/RoadRashMapStartLine.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define KEJFFGDKDJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA170)

namespace offsets {
struct KEJFFGDKDJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44559u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEOBJOICGDG = 0x10u;
    static constexpr ::std::size_t kField_MKCFHAFABCO = 0x18u;
    static constexpr ::std::size_t kField_MMEGKALPGGC = 0x20u;
    static constexpr ::std::size_t kField_MBEOOBEPKDI = 0x28u;
    static constexpr ::std::size_t kField_HJIOBKHMFHA = 0x30u;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x40u;
    static constexpr ::std::size_t kField_PBMKEAJPDIC = 0x48u;
    static constexpr ::std::size_t kField_MLBJBLPHDFE = 0x50u;
    static constexpr ::std::size_t kField_LIHFEBIIAEJ = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEJFFGDKDJL_TypeDefinitionIndex = 44559u;
#pragma pack(push, 1)
class KEJFFGDKDJL : public ::Il2CppObject {
public:
    ::Il2CppArray<::PGEMELICKOP*>* JEOBJOICGDG; // 0x10
    ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashMapStartPoint>* MKCFHAFABCO; // 0x18
    ::Il2CppArray<::BJIACBNKCCJ*>* MMEGKALPGGC; // 0x20
    ::Il2CppArray<::HPMECOPBDBE*>* MBEOOBEPKDI; // 0x28
    ::RPG::Client::LittleGame::RoadRash::RoadRashMapStartLine HJIOBKHMFHA; // 0x30
    ::UnityEngine::Transform* DHIPFJBEJPI; // 0x40
    ::Il2CppArray<::LIBEBAKBAOM*>* PBMKEAJPDIC; // 0x48
    ::UnityEngine::Bounds MLBJBLPHDFE; // 0x50
    ::System::Single LIHFEBIIAEJ; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEJFFGDKDJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEJFFGDKDJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEJFFGDKDJL) == 0x70, "KEJFFGDKDJL size mismatch");
static_assert(offsetof(KEJFFGDKDJL, JEOBJOICGDG) == 0x10, "KEJFFGDKDJL.JEOBJOICGDG offset mismatch");
static_assert(offsetof(KEJFFGDKDJL, MKCFHAFABCO) == 0x18, "KEJFFGDKDJL.MKCFHAFABCO offset mismatch");
static_assert(offsetof(KEJFFGDKDJL, MMEGKALPGGC) == 0x20, "KEJFFGDKDJL.MMEGKALPGGC offset mismatch");
static_assert(offsetof(KEJFFGDKDJL, MBEOOBEPKDI) == 0x28, "KEJFFGDKDJL.MBEOOBEPKDI offset mismatch");
static_assert(offsetof(KEJFFGDKDJL, HJIOBKHMFHA) == 0x30, "KEJFFGDKDJL.HJIOBKHMFHA offset mismatch");
static_assert(offsetof(KEJFFGDKDJL, DHIPFJBEJPI) == 0x40, "KEJFFGDKDJL.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(KEJFFGDKDJL, PBMKEAJPDIC) == 0x48, "KEJFFGDKDJL.PBMKEAJPDIC offset mismatch");
static_assert(offsetof(KEJFFGDKDJL, MLBJBLPHDFE) == 0x50, "KEJFFGDKDJL.MLBJBLPHDFE offset mismatch");
static_assert(offsetof(KEJFFGDKDJL, LIHFEBIIAEJ) == 0x68, "KEJFFGDKDJL.LIHFEBIIAEJ offset mismatch");
UNITYSDK_DIAG_POP
