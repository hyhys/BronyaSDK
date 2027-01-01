#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKBKIMNADAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5F660)
#define DKBKIMNADAK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA5F670)
#define DKBKIMNADAK_JNCLEMOHCKO_OFFSET UNITYSDK_OFFSET(0x1EA614D0)

namespace offsets {
struct DKBKIMNADAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44013u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x10u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5F660u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA5F670u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_JNCLEMOHCKO = 0x1EA614D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKBKIMNADAK_TypeDefinitionIndex = 44013u;
#pragma pack(push, 1)
class DKBKIMNADAK : public ::Il2CppObject {
public:
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x10
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBKIMNADAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBKIMNADAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA5F670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBKIMNADAK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBKIMNADAK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JNCLEMOHCKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNCLEMOHCKO { static constexpr ::std::uintptr_t rva = 0x1EA614D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNCLEMOHCKO"; using Fn = Fn_JNCLEMOHCKO; };
    ::System::Void JNCLEMOHCKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBKIMNADAK_JNCLEMOHCKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBKIMNADAK_JNCLEMOHCKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKBKIMNADAK) == 0x20, "DKBKIMNADAK size mismatch");
static_assert(offsetof(DKBKIMNADAK, CKJLAAOFGCC) == 0x10, "DKBKIMNADAK.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(DKBKIMNADAK, MBKIEFPKECG) == 0x18, "DKBKIMNADAK.MBKIEFPKECG offset mismatch");
UNITYSDK_DIAG_POP
