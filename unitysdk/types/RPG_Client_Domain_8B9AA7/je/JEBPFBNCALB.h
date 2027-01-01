#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEBPFBNCALB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E502680)
#define JEBPFBNCALB_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x1E500E70)
#define JEBPFBNCALB_ADD_ONPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0x1E5122A0)
#define JEBPFBNCALB_REMOVE_ONPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0x1E5123A0)
#define JEBPFBNCALB_CNPCJHEMFFN_OFFSET UNITYSDK_OFFSET(0x1E528540)
#define JEBPFBNCALB_KOKOEGLODJI_OFFSET UNITYSDK_OFFSET(0x1E502D70)

namespace offsets {
struct JEBPFBNCALB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43460u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAIJOOKBBIB = 0x10u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x18u;
    static constexpr ::std::size_t kField_OnProgressChanged = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E502680u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0x1E500E70u;
    static constexpr ::std::uintptr_t kRva_add_OnProgressChanged = 0x1E5122A0u;
    static constexpr ::std::uintptr_t kRva_remove_OnProgressChanged = 0x1E5123A0u;
    static constexpr ::std::uintptr_t kRva_CNPCJHEMFFN = 0x1E528540u;
    static constexpr ::std::uintptr_t kRva_KOKOEGLODJI = 0x1E502D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEBPFBNCALB_TypeDefinitionIndex = 43460u;
#pragma pack(push, 1)
class JEBPFBNCALB : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::JEBPFBNCALB__u_u_c_u_DisplayClass7_0;
    ::System::Action* IAIJOOKBBIB; // 0x10
    ::Il2CppObject* INJJGMIGFFD; // 0x18
    ::System::Action* OnProgressChanged; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E502680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBPFBNCALB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBPFBNCALB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0x1E500E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::Il2CppObject* LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBPFBNCALB_LDKMIKEMHFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBPFBNCALB_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnProgressChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnProgressChanged { static constexpr ::std::uintptr_t rva = 0x1E5122A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnProgressChanged"; using Fn = Fn_add_OnProgressChanged; };
    ::System::Void add_OnProgressChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBPFBNCALB_ADD_ONPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBPFBNCALB_ADD_ONPROGRESSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnProgressChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnProgressChanged { static constexpr ::std::uintptr_t rva = 0x1E5123A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnProgressChanged"; using Fn = Fn_remove_OnProgressChanged; };
    ::System::Void remove_OnProgressChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBPFBNCALB_REMOVE_ONPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBPFBNCALB_REMOVE_ONPROGRESSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNPCJHEMFFN = ::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CNPCJHEMFFN { static constexpr ::std::uintptr_t rva = 0x1E528540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPCJHEMFFN"; using Fn = Fn_CNPCJHEMFFN; };
    ::System::Action* CNPCJHEMFFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBPFBNCALB_CNPCJHEMFFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBPFBNCALB_CNPCJHEMFFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOKOEGLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KOKOEGLODJI { static constexpr ::std::uintptr_t rva = 0x1E502D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKOEGLODJI"; using Fn = Fn_KOKOEGLODJI; };
    ::System::Void KOKOEGLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBPFBNCALB_KOKOEGLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBPFBNCALB_KOKOEGLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEBPFBNCALB) == 0x28, "JEBPFBNCALB size mismatch");
static_assert(offsetof(JEBPFBNCALB, IAIJOOKBBIB) == 0x10, "JEBPFBNCALB.IAIJOOKBBIB offset mismatch");
static_assert(offsetof(JEBPFBNCALB, INJJGMIGFFD) == 0x18, "JEBPFBNCALB.INJJGMIGFFD offset mismatch");
static_assert(offsetof(JEBPFBNCALB, OnProgressChanged) == 0x20, "JEBPFBNCALB.OnProgressChanged offset mismatch");
UNITYSDK_DIAG_POP
