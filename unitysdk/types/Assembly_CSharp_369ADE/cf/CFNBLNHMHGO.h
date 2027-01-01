#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhaseType.h"

#define CFNBLNHMHGO_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF78E0)

namespace offsets {
struct CFNBLNHMHGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63670u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJPLMHOABCM = 0x10u;
    static constexpr ::std::size_t kField_ODPELJAIPHL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF78E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNBLNHMHGO_TypeDefinitionIndex = 63670u;
#pragma pack(push, 1)
class CFNBLNHMHGO : public ::Il2CppObject {
public:
    ::Il2CppObject* JJPLMHOABCM; // 0x10
    ::RPG::Client::GamePhaseType ODPELJAIPHL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNBLNHMHGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNBLNHMHGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNBLNHMHGO) == 0x20, "CFNBLNHMHGO size mismatch");
static_assert(offsetof(CFNBLNHMHGO, JJPLMHOABCM) == 0x10, "CFNBLNHMHGO.JJPLMHOABCM offset mismatch");
static_assert(offsetof(CFNBLNHMHGO, ODPELJAIPHL) == 0x18, "CFNBLNHMHGO.ODPELJAIPHL offset mismatch");
UNITYSDK_DIAG_POP
