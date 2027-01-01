#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJDFAOHODOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5E130)

namespace offsets {
struct DJDFAOHODOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43854u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFPIDNKDMOA = 0x10u;
    static constexpr ::std::size_t kField_MHBPGEBBFJE = 0x18u;
    static constexpr ::std::size_t kField_LECMLKMFCPL = 0x20u;
    static constexpr ::std::size_t kField_ONPIFMABMAI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJDFAOHODOI_TypeDefinitionIndex = 43854u;
#pragma pack(push, 1)
class DJDFAOHODOI : public ::Il2CppObject {
public:
    ::RPG::GameCore::Match3::Match3Config* LFPIDNKDMOA; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::Match3::PieceConfig*>* MHBPGEBBFJE; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::Match3::PieceConfig*>* LECMLKMFCPL; // 0x20
    ::Il2CppList<::RPG::GameCore::Match3::BombCreateConfig*>* ONPIFMABMAI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFAOHODOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFAOHODOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJDFAOHODOI) == 0x30, "DJDFAOHODOI size mismatch");
static_assert(offsetof(DJDFAOHODOI, LFPIDNKDMOA) == 0x10, "DJDFAOHODOI.LFPIDNKDMOA offset mismatch");
static_assert(offsetof(DJDFAOHODOI, MHBPGEBBFJE) == 0x18, "DJDFAOHODOI.MHBPGEBBFJE offset mismatch");
static_assert(offsetof(DJDFAOHODOI, LECMLKMFCPL) == 0x20, "DJDFAOHODOI.LECMLKMFCPL offset mismatch");
static_assert(offsetof(DJDFAOHODOI, ONPIFMABMAI) == 0x28, "DJDFAOHODOI.ONPIFMABMAI offset mismatch");
UNITYSDK_DIAG_POP
