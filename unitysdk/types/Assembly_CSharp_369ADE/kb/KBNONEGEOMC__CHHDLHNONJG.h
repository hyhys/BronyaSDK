#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBNONEGEOMC_CHHDLHNONJG_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define KBNONEGEOMC_CHHDLHNONJG_HFMIICCCCHM_OFFSET UNITYSDK_OFFSET(0x1A350)

namespace offsets {
struct KBNONEGEOMC__CHHDLHNONJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54010u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHDAJDJDAP = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_HFMIICCCCHM = 0x1A350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNONEGEOMC__CHHDLHNONJG_TypeDefinitionIndex = 54010u;
#pragma pack(push, 1)
struct KBNONEGEOMC__CHHDLHNONJG {
    ::Il2CppArray<::System::Single>* AJHDAJDJDAP; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNONEGEOMC_CHHDLHNONJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNONEGEOMC_CHHDLHNONJG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFMIICCCCHM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFMIICCCCHM { static constexpr ::std::uintptr_t rva = 0x1A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMIICCCCHM"; using Fn = Fn_HFMIICCCCHM; };
    ::System::Int32 HFMIICCCCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNONEGEOMC_CHHDLHNONJG_HFMIICCCCHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNONEGEOMC_CHHDLHNONJG_HFMIICCCCHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBNONEGEOMC__CHHDLHNONJG) == 0x8, "KBNONEGEOMC__CHHDLHNONJG size mismatch");
static_assert(offsetof(KBNONEGEOMC__CHHDLHNONJG, AJHDAJDJDAP) == 0x0, "KBNONEGEOMC__CHHDLHNONJG.AJHDAJDJDAP offset mismatch");
UNITYSDK_DIAG_POP
