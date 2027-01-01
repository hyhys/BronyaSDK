#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/kc/KCJOKGFPCDN.h"

#define OKLLHAFFNAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BAF40)

namespace offsets {
struct OKLLHAFFNAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44411u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGKKJKFNCFL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BAF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKLLHAFFNAA_TypeDefinitionIndex = 44411u;
#pragma pack(push, 1)
class OKLLHAFFNAA : public ::Il2CppObject {
public:
    ::KCJOKGFPCDN OGKKJKFNCFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKLLHAFFNAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKLLHAFFNAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKLLHAFFNAA) == 0x58, "OKLLHAFFNAA size mismatch");
static_assert(offsetof(OKLLHAFFNAA, OGKKJKFNCFL) == 0x10, "OKLLHAFFNAA.OGKKJKFNCFL offset mismatch");
UNITYSDK_DIAG_POP
