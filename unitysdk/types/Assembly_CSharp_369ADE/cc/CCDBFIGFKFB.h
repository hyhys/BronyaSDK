#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCDBFIGFKFB_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E1E70)
#define CCDBFIGFKFB_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0xD7E1E80)
#define CCDBFIGFKFB_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xD7E2650)
#define CCDBFIGFKFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7E27E0)

namespace offsets {
struct CCDBFIGFKFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77405u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPAMPHMFKBG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E1E70u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0xD7E1E80u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xD7E2650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7E27E0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCDBFIGFKFB_TypeDefinitionIndex = 77405u;
#pragma pack(push, 1)
class CCDBFIGFKFB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::RuntimeTypeHandle, ::FCLGKGNNJOA*>* DPAMPHMFKBG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDBFIGFKFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDBFIGFKFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0xD7E1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    ::System::Void EHFLDBMLBPM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDBFIGFKFB_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDBFIGFKFB_EHFLDBMLBPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xD7E2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDBFIGFKFB_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDBFIGFKFB_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7E27E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDBFIGFKFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDBFIGFKFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCDBFIGFKFB) == 0x18, "CCDBFIGFKFB size mismatch");
static_assert(offsetof(CCDBFIGFKFB, DPAMPHMFKBG) == 0x10, "CCDBFIGFKFB.DPAMPHMFKBG offset mismatch");
UNITYSDK_DIAG_POP
