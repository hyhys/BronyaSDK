#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dg/DGFHDEOIOKG.h"

#define OKCMNGIELDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9AA250)

namespace offsets {
struct OKCMNGIELDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43839u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADCOPNEMJDB = 0x10u;
    static constexpr ::std::size_t kField_BKEIHICLIKK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9AA250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKCMNGIELDI_TypeDefinitionIndex = 43839u;
#pragma pack(push, 1)
class OKCMNGIELDI : public ::Il2CppObject {
public:
    ::DGFHDEOIOKG ADCOPNEMJDB; // 0x10
    ::DGFHDEOIOKG BKEIHICLIKK; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9AA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKCMNGIELDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKCMNGIELDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKCMNGIELDI) == 0x60, "OKCMNGIELDI size mismatch");
static_assert(offsetof(OKCMNGIELDI, ADCOPNEMJDB) == 0x10, "OKCMNGIELDI.ADCOPNEMJDB offset mismatch");
static_assert(offsetof(OKCMNGIELDI, BKEIHICLIKK) == 0x38, "OKCMNGIELDI.BKEIHICLIKK offset mismatch");
UNITYSDK_DIAG_POP
