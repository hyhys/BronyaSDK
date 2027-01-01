#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIJCEBNNMCB_CTOR_OFFSET UNITYSDK_OFFSET(0x174D1CA0)
#define GIJCEBNNMCB_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0x174D1B40)

namespace offsets {
struct GIJCEBNNMCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174D1CA0u;
    static constexpr ::std::uintptr_t kRva_KDPCHKAGJMK = 0x174D1B40u;
    static constexpr int kSlot_KDPCHKAGJMK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIJCEBNNMCB_TypeDefinitionIndex = 83814u;
#pragma pack(push, 1)
class GIJCEBNNMCB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174D1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJCEBNNMCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJCEBNNMCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDPCHKAGJMK = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KDPCHKAGJMK { static constexpr ::std::uintptr_t rva = 0x174D1B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDPCHKAGJMK"; using Fn = Fn_KDPCHKAGJMK; };
    ::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJCEBNNMCB_KDPCHKAGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJCEBNNMCB_KDPCHKAGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPCHKAGJMK(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIJCEBNNMCB) == 0x10, "GIJCEBNNMCB size mismatch");
UNITYSDK_DIAG_POP
