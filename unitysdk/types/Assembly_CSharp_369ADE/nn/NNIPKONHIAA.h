#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNIPKONHIAA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD53770)
#define NNIPKONHIAA_KMANBNKPLJJ_OFFSET UNITYSDK_OFFSET(0xCD538B0)
#define NNIPKONHIAA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCD53900)

namespace offsets {
struct NNIPKONHIAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82098u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBBMBOMFIGF = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD53770u;
    static constexpr ::std::uintptr_t kRva_KMANBNKPLJJ = 0xCD538B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCD53900u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNIPKONHIAA_TypeDefinitionIndex = 82098u;
#pragma pack(push, 1)
class NNIPKONHIAA : public ::Il2CppObject {
public:
    ::Il2CppObject* MBBMBOMFIGF; // 0x10
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x18
    ::HDIAALCMDNG* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD53770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIPKONHIAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIPKONHIAA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMANBNKPLJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMANBNKPLJJ { static constexpr ::std::uintptr_t rva = 0xCD538B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANBNKPLJJ"; using Fn = Fn_KMANBNKPLJJ; };
    ::System::Void KMANBNKPLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIPKONHIAA_KMANBNKPLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIPKONHIAA_KMANBNKPLJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCD53900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIPKONHIAA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIPKONHIAA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNIPKONHIAA) == 0x28, "NNIPKONHIAA size mismatch");
static_assert(offsetof(NNIPKONHIAA, MBBMBOMFIGF) == 0x10, "NNIPKONHIAA.MBBMBOMFIGF offset mismatch");
static_assert(offsetof(NNIPKONHIAA, PDENFEFCAGN) == 0x18, "NNIPKONHIAA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NNIPKONHIAA, EEFMDEHLLFI) == 0x20, "NNIPKONHIAA.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
