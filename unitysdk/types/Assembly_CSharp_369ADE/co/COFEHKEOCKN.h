#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFEHKEOCKN_CTOR_OFFSET UNITYSDK_OFFSET(0xF00E180)
#define COFEHKEOCKN_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xF00B8E0)
#define COFEHKEOCKN_FMLALIAOPOA_OFFSET UNITYSDK_OFFSET(0xF00B950)
#define COFEHKEOCKN_CKDNKFAJGJN_OFFSET UNITYSDK_OFFSET(0xF00C650)
#define COFEHKEOCKN_AOJJADPMMKF_OFFSET UNITYSDK_OFFSET(0xF00D4F0)
#define COFEHKEOCKN_BOGDCBKKPHP_OFFSET UNITYSDK_OFFSET(0xF00CC60)

namespace offsets {
struct COFEHKEOCKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00E180u;
    static constexpr ::std::uintptr_t kRva_KDPCHKAGJMK = 0xF00B8E0u;
    static constexpr int kSlot_KDPCHKAGJMK = 4;
    static constexpr ::std::uintptr_t kRva_FMLALIAOPOA = 0xF00B950u;
    static constexpr ::std::uintptr_t kRva_CKDNKFAJGJN = 0xF00C650u;
    static constexpr ::std::uintptr_t kRva_AOJJADPMMKF = 0xF00D4F0u;
    static constexpr ::std::uintptr_t kRva_BOGDCBKKPHP = 0xF00CC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COFEHKEOCKN_TypeDefinitionIndex = 84099u;
#pragma pack(push, 1)
class COFEHKEOCKN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFEHKEOCKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFEHKEOCKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDPCHKAGJMK = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KDPCHKAGJMK { static constexpr ::std::uintptr_t rva = 0xF00B8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDPCHKAGJMK"; using Fn = Fn_KDPCHKAGJMK; };
    ::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFEHKEOCKN_KDPCHKAGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFEHKEOCKN_KDPCHKAGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPCHKAGJMK(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FMLALIAOPOA = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_FMLALIAOPOA { static constexpr ::std::uintptr_t rva = 0xF00B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMLALIAOPOA"; using Fn = Fn_FMLALIAOPOA; };
    ::System::Void FMLALIAOPOA(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFEHKEOCKN_FMLALIAOPOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFEHKEOCKN_FMLALIAOPOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKDNKFAJGJN = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_CKDNKFAJGJN { static constexpr ::std::uintptr_t rva = 0xF00C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDNKFAJGJN"; using Fn = Fn_CKDNKFAJGJN; };
    ::System::Void CKDNKFAJGJN(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFEHKEOCKN_CKDNKFAJGJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFEHKEOCKN_CKDNKFAJGJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOJJADPMMKF = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_AOJJADPMMKF { static constexpr ::std::uintptr_t rva = 0xF00D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOJJADPMMKF"; using Fn = Fn_AOJJADPMMKF; };
    ::System::Void AOJJADPMMKF(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFEHKEOCKN_AOJJADPMMKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFEHKEOCKN_AOJJADPMMKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOGDCBKKPHP = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_BOGDCBKKPHP { static constexpr ::std::uintptr_t rva = 0xF00CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGDCBKKPHP"; using Fn = Fn_BOGDCBKKPHP; };
    ::System::Void BOGDCBKKPHP(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFEHKEOCKN_BOGDCBKKPHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFEHKEOCKN_BOGDCBKKPHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COFEHKEOCKN) == 0x10, "COFEHKEOCKN size mismatch");
UNITYSDK_DIAG_POP
