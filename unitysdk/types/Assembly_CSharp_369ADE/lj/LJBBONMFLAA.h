#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJBBONMFLAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DBC40)

namespace offsets {
struct LJBBONMFLAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77340u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GENOAPBDPCH = 0x10u;
    static constexpr ::std::size_t kField_LPABMIPMMLH = 0x18u;
    static constexpr ::std::size_t kField_AMFJIHAABBP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6DBC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJBBONMFLAA_TypeDefinitionIndex = 77340u;
#pragma pack(push, 1)
class LJBBONMFLAA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int64, ::BMJCKPHKIMP*>* GENOAPBDPCH; // 0x10
    ::Il2CppList<::BMJCKPHKIMP*>* LPABMIPMMLH; // 0x18
    ::System::Int32 AMFJIHAABBP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6DBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJBBONMFLAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJBBONMFLAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJBBONMFLAA) == 0x28, "LJBBONMFLAA size mismatch");
static_assert(offsetof(LJBBONMFLAA, GENOAPBDPCH) == 0x10, "LJBBONMFLAA.GENOAPBDPCH offset mismatch");
static_assert(offsetof(LJBBONMFLAA, LPABMIPMMLH) == 0x18, "LJBBONMFLAA.LPABMIPMMLH offset mismatch");
static_assert(offsetof(LJBBONMFLAA, AMFJIHAABBP) == 0x20, "LJBBONMFLAA.AMFJIHAABBP offset mismatch");
UNITYSDK_DIAG_POP
