#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPEJPBFILIP.h"

#define GNKHIPBNELK_CTOR_OFFSET UNITYSDK_OFFSET(0x175BA310)

namespace offsets {
struct GNKHIPBNELK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88475u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHHOJCIEKDA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175BA310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNKHIPBNELK_TypeDefinitionIndex = 88475u;
#pragma pack(push, 1)
class GNKHIPBNELK : public ::NPEJPBFILIP {
public:
    ::Il2CppList<::ANLADNEAIKJ*>* HHHOJCIEKDA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175BA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNKHIPBNELK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNKHIPBNELK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNKHIPBNELK) == 0x28, "GNKHIPBNELK size mismatch");
static_assert(offsetof(GNKHIPBNELK, HHHOJCIEKDA) == 0x20, "GNKHIPBNELK.HHHOJCIEKDA offset mismatch");
UNITYSDK_DIAG_POP
