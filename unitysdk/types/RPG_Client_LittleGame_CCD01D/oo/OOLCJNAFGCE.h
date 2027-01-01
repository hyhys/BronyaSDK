#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pe/PerformMark.h"

#define OOLCJNAFGCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BDFC0)
#define OOLCJNAFGCE_ONPDAALFIIH_OFFSET UNITYSDK_OFFSET(0x1E9BDF70)

namespace offsets {
struct OOLCJNAFGCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43878u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOPFDKNDOFL = 0x10u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x14u;
    static constexpr ::std::size_t kField_ONPIPJNFCDO = 0x18u;
    static constexpr ::std::size_t kField_AIAMHOBEECJ = 0x1Cu;
    static constexpr ::std::size_t kField_NCAMLFJOLML = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BDFC0u;
    static constexpr ::std::uintptr_t kRva_ONPDAALFIIH = 0x1E9BDF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOLCJNAFGCE_TypeDefinitionIndex = 43878u;
#pragma pack(push, 1)
class OOLCJNAFGCE : public ::Il2CppObject {
public:
    ::System::UInt32 FOPFDKNDOFL; // 0x10
    ::System::UInt32 DFEJABODPGM; // 0x14
    ::System::UInt32 ONPIPJNFCDO; // 0x18
    ::System::Boolean AIAMHOBEECJ; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::LittleGame::Match3::PerformMark NCAMLFJOLML; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOLCJNAFGCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOLCJNAFGCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONPDAALFIIH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ONPDAALFIIH { static constexpr ::std::uintptr_t rva = 0x1E9BDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPDAALFIIH"; using Fn = Fn_ONPDAALFIIH; };
    ::Il2CppObject* ONPDAALFIIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOLCJNAFGCE_ONPDAALFIIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOLCJNAFGCE_ONPDAALFIIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOLCJNAFGCE) == 0x28, "OOLCJNAFGCE size mismatch");
static_assert(offsetof(OOLCJNAFGCE, FOPFDKNDOFL) == 0x10, "OOLCJNAFGCE.FOPFDKNDOFL offset mismatch");
static_assert(offsetof(OOLCJNAFGCE, DFEJABODPGM) == 0x14, "OOLCJNAFGCE.DFEJABODPGM offset mismatch");
static_assert(offsetof(OOLCJNAFGCE, ONPIPJNFCDO) == 0x18, "OOLCJNAFGCE.ONPIPJNFCDO offset mismatch");
static_assert(offsetof(OOLCJNAFGCE, AIAMHOBEECJ) == 0x1C, "OOLCJNAFGCE.AIAMHOBEECJ offset mismatch");
static_assert(offsetof(OOLCJNAFGCE, NCAMLFJOLML) == 0x20, "OOLCJNAFGCE.NCAMLFJOLML offset mismatch");
UNITYSDK_DIAG_POP
