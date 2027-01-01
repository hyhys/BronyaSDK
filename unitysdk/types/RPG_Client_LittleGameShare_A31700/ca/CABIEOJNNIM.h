#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/nc/NCEBAMHOOJM.h"

#define CABIEOJNNIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E58D4E0)

namespace offsets {
struct CABIEOJNNIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38746u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDAOLIFBGMD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E58D4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CABIEOJNNIM_TypeDefinitionIndex = 38746u;
#pragma pack(push, 1)
class CABIEOJNNIM : public ::NCEBAMHOOJM {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DDAOLIFBGMD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E58D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABIEOJNNIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABIEOJNNIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CABIEOJNNIM) == 0x30, "CABIEOJNNIM size mismatch");
static_assert(offsetof(CABIEOJNNIM, DDAOLIFBGMD) == 0x28, "CABIEOJNNIM.DDAOLIFBGMD offset mismatch");
UNITYSDK_DIAG_POP
