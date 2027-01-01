#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEBELGKDOHF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD3210)
#define NEBELGKDOHF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBD3220)
#define NEBELGKDOHF_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xCBD3170)

namespace offsets {
struct NEBELGKDOHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BEJJCPGEMIG = 0x28C90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD3210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBD3220u;
    static constexpr ::std::uintptr_t kRva_KDPCHKAGJMK = 0xCBD3170u;
    static constexpr int kSlot_KDPCHKAGJMK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEBELGKDOHF_TypeDefinitionIndex = 51740u;
#pragma pack(push, 1)
class NEBELGKDOHF : public ::Il2CppObject {
public:
    using u_u_c = ::NEBELGKDOHF__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BEJJCPGEMIG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NEBELGKDOHF_TypeDefinitionIndex, 0x28C90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBELGKDOHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBELGKDOHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBD3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBELGKDOHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBELGKDOHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KDPCHKAGJMK = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KDPCHKAGJMK { static constexpr ::std::uintptr_t rva = 0xCBD3170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDPCHKAGJMK"; using Fn = Fn_KDPCHKAGJMK; };
    ::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBELGKDOHF_KDPCHKAGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBELGKDOHF_KDPCHKAGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPCHKAGJMK(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEBELGKDOHF) == 0x10, "NEBELGKDOHF size mismatch");
UNITYSDK_DIAG_POP
