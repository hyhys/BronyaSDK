#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PieceTag.h"

#define JEANAIHDCAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC040DF0)
#define JEANAIHDCAA_PFBGIJIBAEE_OFFSET UNITYSDK_OFFSET(0xC040DA0)

namespace offsets {
struct JEANAIHDCAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69084u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEPNDFHHHEG = 0x10u;
    static constexpr ::std::size_t kField_BNEPAJPMFEI = 0x14u;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x18u;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC040DF0u;
    static constexpr ::std::uintptr_t kRva_PFBGIJIBAEE = 0xC040DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEANAIHDCAA_TypeDefinitionIndex = 69084u;
#pragma pack(push, 1)
class JEANAIHDCAA : public ::Il2CppObject {
public:
    ::System::Boolean HEPNDFHHHEG; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::Match3::PieceTag BNEPAJPMFEI; // 0x14
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x18
    ::System::UInt32 KLOEJIMMPJM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC040DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEANAIHDCAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEANAIHDCAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFBGIJIBAEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFBGIJIBAEE { static constexpr ::std::uintptr_t rva = 0xC040DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBGIJIBAEE"; using Fn = Fn_PFBGIJIBAEE; };
    ::System::Boolean PFBGIJIBAEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEANAIHDCAA_PFBGIJIBAEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEANAIHDCAA_PFBGIJIBAEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEANAIHDCAA) == 0x20, "JEANAIHDCAA size mismatch");
static_assert(offsetof(JEANAIHDCAA, HEPNDFHHHEG) == 0x10, "JEANAIHDCAA.HEPNDFHHHEG offset mismatch");
static_assert(offsetof(JEANAIHDCAA, BNEPAJPMFEI) == 0x14, "JEANAIHDCAA.BNEPAJPMFEI offset mismatch");
static_assert(offsetof(JEANAIHDCAA, FEKGEPDLOCE) == 0x18, "JEANAIHDCAA.FEKGEPDLOCE offset mismatch");
static_assert(offsetof(JEANAIHDCAA, KLOEJIMMPJM) == 0x1C, "JEANAIHDCAA.KLOEJIMMPJM offset mismatch");
UNITYSDK_DIAG_POP
