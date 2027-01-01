#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPJPPOMHPDP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E907E30)
#define KPJPPOMHPDP_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1E907E40)
#define KPJPPOMHPDP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E908740)

namespace offsets {
struct KPJPPOMHPDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43710u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x10u;
    static constexpr ::std::size_t kField_PICPKMADHBH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E907E30u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1E907E40u;
    static constexpr int kSlot_Cleanup = 5;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E908740u;
    static constexpr int kSlot_Initialize = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPJPPOMHPDP_TypeDefinitionIndex = 43710u;
#pragma pack(push, 1)
class KPJPPOMHPDP : public ::Il2CppObject {
public:
    using u_u_c = ::KPJPPOMHPDP__u_u_c;
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x10
    ::Il2CppList<::KHPOKIKCOFO*>* PICPKMADHBH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E907E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJPPOMHPDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJPPOMHPDP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1E907E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJPPOMHPDP_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJPPOMHPDP_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E908740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJPPOMHPDP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJPPOMHPDP_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPJPPOMHPDP) == 0x20, "KPJPPOMHPDP size mismatch");
static_assert(offsetof(KPJPPOMHPDP, MBKIEFPKECG) == 0x10, "KPJPPOMHPDP.MBKIEFPKECG offset mismatch");
static_assert(offsetof(KPJPPOMHPDP, PICPKMADHBH) == 0x18, "KPJPPOMHPDP.PICPKMADHBH offset mismatch");
UNITYSDK_DIAG_POP
