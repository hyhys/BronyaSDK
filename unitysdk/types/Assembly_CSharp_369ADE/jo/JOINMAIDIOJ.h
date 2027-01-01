#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOINMAIDIOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BDA20)
#define JOINMAIDIOJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC1BD9D0)

namespace offsets {
struct JOINMAIDIOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69253u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIAPCOBPBHO = 0x10u;
    static constexpr ::std::size_t kField_NDLEBNGAIFH = 0x18u;
    static constexpr ::std::size_t kField_OMEENINDLFC = 0x20u;
    static constexpr ::std::size_t kField_GBDHIOOJNBE = 0x21u;
    static constexpr ::std::size_t kField_KHGJLFPNJAJ = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BDA20u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC1BD9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOINMAIDIOJ_TypeDefinitionIndex = 69253u;
#pragma pack(push, 1)
class JOINMAIDIOJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::AssistWayPoint* JIAPCOBPBHO; // 0x10
    ::RPG::GameCore::AssistWayPoint* NDLEBNGAIFH; // 0x18
    ::System::Boolean OMEENINDLFC; // 0x20
    ::System::Boolean GBDHIOOJNBE; // 0x21
    ::System::Boolean KHGJLFPNJAJ; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOINMAIDIOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOINMAIDIOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC1BD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOINMAIDIOJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOINMAIDIOJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOINMAIDIOJ) == 0x28, "JOINMAIDIOJ size mismatch");
static_assert(offsetof(JOINMAIDIOJ, JIAPCOBPBHO) == 0x10, "JOINMAIDIOJ.JIAPCOBPBHO offset mismatch");
static_assert(offsetof(JOINMAIDIOJ, NDLEBNGAIFH) == 0x18, "JOINMAIDIOJ.NDLEBNGAIFH offset mismatch");
static_assert(offsetof(JOINMAIDIOJ, OMEENINDLFC) == 0x20, "JOINMAIDIOJ.OMEENINDLFC offset mismatch");
static_assert(offsetof(JOINMAIDIOJ, GBDHIOOJNBE) == 0x21, "JOINMAIDIOJ.GBDHIOOJNBE offset mismatch");
static_assert(offsetof(JOINMAIDIOJ, KHGJLFPNJAJ) == 0x22, "JOINMAIDIOJ.KHGJLFPNJAJ offset mismatch");
UNITYSDK_DIAG_POP
