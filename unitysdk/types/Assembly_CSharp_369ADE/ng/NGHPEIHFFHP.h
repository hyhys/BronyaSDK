#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGHPEIHFFHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2E450)
#define NGHPEIHFFHP_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xCC2E2F0)

namespace offsets {
struct NGHPEIHFFHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85194u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2E450u;
    static constexpr ::std::uintptr_t kRva_KDPCHKAGJMK = 0xCC2E2F0u;
    static constexpr int kSlot_KDPCHKAGJMK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHPEIHFFHP_TypeDefinitionIndex = 85194u;
#pragma pack(push, 1)
class NGHPEIHFFHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHPEIHFFHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHPEIHFFHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDPCHKAGJMK = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KDPCHKAGJMK { static constexpr ::std::uintptr_t rva = 0xCC2E2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDPCHKAGJMK"; using Fn = Fn_KDPCHKAGJMK; };
    ::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHPEIHFFHP_KDPCHKAGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHPEIHFFHP_KDPCHKAGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPCHKAGJMK(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHPEIHFFHP) == 0x10, "NGHPEIHFFHP size mismatch");
UNITYSDK_DIAG_POP
