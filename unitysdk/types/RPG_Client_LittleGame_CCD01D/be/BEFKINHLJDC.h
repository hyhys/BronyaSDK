#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

#define BEFKINHLJDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8870F0)

namespace offsets {
struct BEFKINHLJDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43865u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJBEBONPFDC = 0x10u;
    static constexpr ::std::size_t kField_EFEFEJJCGHL = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8870F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFKINHLJDC_TypeDefinitionIndex = 43865u;
#pragma pack(push, 1)
class BEFKINHLJDC : public ::Il2CppObject {
public:
    ::MHCOBFJNNJB DJBEBONPFDC; // 0x10
    ::MHCOBFJNNJB EFEFEJJCGHL; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8870F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFKINHLJDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFKINHLJDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFKINHLJDC) == 0x88, "BEFKINHLJDC size mismatch");
static_assert(offsetof(BEFKINHLJDC, DJBEBONPFDC) == 0x10, "BEFKINHLJDC.DJBEBONPFDC offset mismatch");
static_assert(offsetof(BEFKINHLJDC, EFEFEJJCGHL) == 0x4C, "BEFKINHLJDC.EFEFEJJCGHL offset mismatch");
UNITYSDK_DIAG_POP
