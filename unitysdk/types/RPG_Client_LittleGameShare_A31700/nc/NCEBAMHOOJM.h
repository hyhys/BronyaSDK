#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gh/GHADLBDBHNA.h"

#define NCEBAMHOOJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74B760)

namespace offsets {
struct NCEBAMHOOJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38456u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDNCADKJKAO = 0x18u;
    static constexpr ::std::size_t kField_JDGGFABIPDF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E74B760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCEBAMHOOJM_TypeDefinitionIndex = 38456u;
#pragma pack(push, 1)
class NCEBAMHOOJM : public ::GHADLBDBHNA {
public:
    ::System::String* BDNCADKJKAO; // 0x18
    ::System::UInt32 JDGGFABIPDF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E74B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEBAMHOOJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEBAMHOOJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCEBAMHOOJM) == 0x28, "NCEBAMHOOJM size mismatch");
static_assert(offsetof(NCEBAMHOOJM, BDNCADKJKAO) == 0x18, "NCEBAMHOOJM.BDNCADKJKAO offset mismatch");
static_assert(offsetof(NCEBAMHOOJM, JDGGFABIPDF) == 0x20, "NCEBAMHOOJM.JDGGFABIPDF offset mismatch");
UNITYSDK_DIAG_POP
