#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFPMAOGICKP_CTOR_OFFSET UNITYSDK_OFFSET(0xCF2CE40)
#define OFPMAOGICKP_EEBLEFFIHBP_OFFSET UNITYSDK_OFFSET(0xCF2CD90)

namespace offsets {
struct OFPMAOGICKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65270u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF2CE40u;
    static constexpr ::std::uintptr_t kRva_EEBLEFFIHBP = 0xCF2CD90u;
    static constexpr int kSlot_EEBLEFFIHBP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFPMAOGICKP_TypeDefinitionIndex = 65270u;
#pragma pack(push, 1)
class OFPMAOGICKP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF2CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMAOGICKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMAOGICKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEBLEFFIHBP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEBLEFFIHBP { static constexpr ::std::uintptr_t rva = 0xCF2CD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EEBLEFFIHBP"; using Fn = Fn_EEBLEFFIHBP; };
    ::System::UInt32 EEBLEFFIHBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMAOGICKP_EEBLEFFIHBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMAOGICKP_EEBLEFFIHBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EEBLEFFIHBP() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFPMAOGICKP) == 0x10, "OFPMAOGICKP size mismatch");
UNITYSDK_DIAG_POP
