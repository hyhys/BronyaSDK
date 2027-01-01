#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOLNANMMACH_CKBHIIKJHCP_CTOR_OFFSET UNITYSDK_OFFSET(0xC509FA0)
#define KOLNANMMACH_CKBHIIKJHCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC509FB0)

namespace offsets {
struct KOLNANMMACH__CKBHIIKJHCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63079u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_PABMJKIHLHG = 0x18u;
    static constexpr ::std::size_t kField_JDKHKOKCIDO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC509FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC509FB0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOLNANMMACH__CKBHIIKJHCP_TypeDefinitionIndex = 63079u;
#pragma pack(push, 1)
class KOLNANMMACH__CKBHIIKJHCP : public ::Il2CppObject {
public:
    ::KOLNANMMACH* CFKHNPGEAJA; // 0x10
    ::KOLNANMMACH__CCCGLEGHIIL* PABMJKIHLHG; // 0x18
    ::RPG::Client::PPEffectManager* JDKHKOKCIDO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KOLNANMMACH*, ::KOLNANMMACH__CCCGLEGHIIL*, ::RPG::Client::PPEffectManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC509FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KOLNANMMACH* a1, ::KOLNANMMACH__CCCGLEGHIIL* a2, ::RPG::Client::PPEffectManager* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLNANMMACH_CKBHIIKJHCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOLNANMMACH*, ::KOLNANMMACH__CCCGLEGHIIL*, ::RPG::Client::PPEffectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLNANMMACH_CKBHIIKJHCP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC509FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLNANMMACH_CKBHIIKJHCP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLNANMMACH_CKBHIIKJHCP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOLNANMMACH__CKBHIIKJHCP) == 0x28, "KOLNANMMACH__CKBHIIKJHCP size mismatch");
static_assert(offsetof(KOLNANMMACH__CKBHIIKJHCP, CFKHNPGEAJA) == 0x10, "KOLNANMMACH__CKBHIIKJHCP.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(KOLNANMMACH__CKBHIIKJHCP, PABMJKIHLHG) == 0x18, "KOLNANMMACH__CKBHIIKJHCP.PABMJKIHLHG offset mismatch");
static_assert(offsetof(KOLNANMMACH__CKBHIIKJHCP, JDKHKOKCIDO) == 0x20, "KOLNANMMACH__CKBHIIKJHCP.JDKHKOKCIDO offset mismatch");
UNITYSDK_DIAG_POP
