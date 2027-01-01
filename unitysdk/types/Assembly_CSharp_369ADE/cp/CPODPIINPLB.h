#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPODPIINPLB_CTOR_OFFSET UNITYSDK_OFFSET(0xF30F0E0)
#define CPODPIINPLB_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xF30F000)

namespace offsets {
struct CPODPIINPLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF30F0E0u;
    static constexpr ::std::uintptr_t kRva_KDPCHKAGJMK = 0xF30F000u;
    static constexpr int kSlot_KDPCHKAGJMK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPODPIINPLB_TypeDefinitionIndex = 87099u;
#pragma pack(push, 1)
class CPODPIINPLB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF30F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPODPIINPLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPODPIINPLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDPCHKAGJMK = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KDPCHKAGJMK { static constexpr ::std::uintptr_t rva = 0xF30F000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDPCHKAGJMK"; using Fn = Fn_KDPCHKAGJMK; };
    ::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPODPIINPLB_KDPCHKAGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPODPIINPLB_KDPCHKAGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPCHKAGJMK(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPODPIINPLB) == 0x10, "CPODPIINPLB size mismatch");
UNITYSDK_DIAG_POP
