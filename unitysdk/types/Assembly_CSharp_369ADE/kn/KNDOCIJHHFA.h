#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNDOCIJHHFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC4D7CD0)

namespace offsets {
struct KNDOCIJHHFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71253u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKFANPJFKFN = 0x10u;
    static constexpr ::std::size_t kField_IFIKOCPHOAP = 0x18u;
    static constexpr ::std::size_t kField_GAKJEOCGEIN = 0x20u;
    static constexpr ::std::size_t kField_FDOELDMEBPE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4D7CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNDOCIJHHFA_TypeDefinitionIndex = 71253u;
#pragma pack(push, 1)
class KNDOCIJHHFA : public ::Il2CppObject {
public:
    ::RPG::GameCore::SpecialNPCDataRow* NKFANPJFKFN; // 0x10
    ::System::String* IFIKOCPHOAP; // 0x18
    ::System::UInt32 GAKJEOCGEIN; // 0x20
    ::System::UInt32 FDOELDMEBPE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4D7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDOCIJHHFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDOCIJHHFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNDOCIJHHFA) == 0x28, "KNDOCIJHHFA size mismatch");
static_assert(offsetof(KNDOCIJHHFA, NKFANPJFKFN) == 0x10, "KNDOCIJHHFA.NKFANPJFKFN offset mismatch");
static_assert(offsetof(KNDOCIJHHFA, IFIKOCPHOAP) == 0x18, "KNDOCIJHHFA.IFIKOCPHOAP offset mismatch");
static_assert(offsetof(KNDOCIJHHFA, GAKJEOCGEIN) == 0x20, "KNDOCIJHHFA.GAKJEOCGEIN offset mismatch");
static_assert(offsetof(KNDOCIJHHFA, FDOELDMEBPE) == 0x24, "KNDOCIJHHFA.FDOELDMEBPE offset mismatch");
UNITYSDK_DIAG_POP
