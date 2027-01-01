#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define PAGLJLCBBAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C1ED0)

namespace offsets {
struct PAGLJLCBBAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44109u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAGLJLCBBAK_TypeDefinitionIndex = 44109u;
#pragma pack(push, 1)
class PAGLJLCBBAK : public ::DJJKNHPLHDI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::PEMFMPIPNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGLJLCBBAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGLJLCBBAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAGLJLCBBAK) == 0x30, "PAGLJLCBBAK size mismatch");
UNITYSDK_DIAG_POP
