#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKNAEDLKKKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB4270)
#define IKNAEDLKKKE_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1EBB41B0)
#define IKNAEDLKKKE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EBB41F0)
#define IKNAEDLKKKE_DOIGMAGLGCC_OFFSET UNITYSDK_OFFSET(0x1EBB4250)
#define IKNAEDLKKKE_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x1EBB4260)

namespace offsets {
struct IKNAEDLKKKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x18u;
    static constexpr ::std::size_t kField_NHHALCBIMOF = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB4270u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1EBB41B0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EBB41F0u;
    static constexpr int kSlot_PAGKOAEOLKA = 5;
    static constexpr ::std::uintptr_t kRva_DOIGMAGLGCC = 0x1EBB4250u;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0x1EBB4260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKNAEDLKKKE_TypeDefinitionIndex = 44699u;
#pragma pack(push, 1)
class IKNAEDLKKKE : public ::Il2CppObject {
public:
    ::KHLDHMFKOCP* FLMODBLFAGD; // 0x10
    ::System::Boolean PIPLLENMLIM; // 0x18
    ::System::Boolean NHHALCBIMOF; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAEDLKKKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAEDLKKKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1EBB41B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAEDLKKKE_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAEDLKKKE_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EBB41F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAEDLKKKE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAEDLKKKE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DOIGMAGLGCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOIGMAGLGCC { static constexpr ::std::uintptr_t rva = 0x1EBB4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIGMAGLGCC"; using Fn = Fn_DOIGMAGLGCC; };
    ::System::Boolean DOIGMAGLGCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAEDLKKKE_DOIGMAGLGCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAEDLKKKE_DOIGMAGLGCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0x1EBB4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNAEDLKKKE_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNAEDLKKKE_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKNAEDLKKKE) == 0x20, "IKNAEDLKKKE size mismatch");
static_assert(offsetof(IKNAEDLKKKE, FLMODBLFAGD) == 0x10, "IKNAEDLKKKE.FLMODBLFAGD offset mismatch");
static_assert(offsetof(IKNAEDLKKKE, PIPLLENMLIM) == 0x18, "IKNAEDLKKKE.PIPLLENMLIM offset mismatch");
static_assert(offsetof(IKNAEDLKKKE, NHHALCBIMOF) == 0x19, "IKNAEDLKKKE.NHHALCBIMOF offset mismatch");
UNITYSDK_DIAG_POP
