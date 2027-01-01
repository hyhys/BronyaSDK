#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLFCELFLAHN_PFENPDHIDID_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD8050)
#define BLFCELFLAHN_PFENPDHIDID_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCAD9420)
#define BLFCELFLAHN_PFENPDHIDID_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCAD9660)

namespace offsets {
struct BLFCELFLAHN__PFENPDHIDID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54511u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLKDMBLKFPM = 0x10u;
    static constexpr ::std::size_t kField_JDJMNGAFHLI = 0x18u;
    static constexpr ::std::size_t kField_JLMMOLCLMHK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD8050u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCAD9420u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCAD9660u;
    static constexpr int kSlot_PAGKOAEOLKA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLFCELFLAHN__PFENPDHIDID_TypeDefinitionIndex = 54511u;
#pragma pack(push, 1)
class BLFCELFLAHN__PFENPDHIDID : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* LLKDMBLKFPM; // 0x10
    ::UnityEngine::Transform* JDJMNGAFHLI; // 0x18
    ::System::String* JLMMOLCLMHK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_PFENPDHIDID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_PFENPDHIDID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::GJDPEGIFLGB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCAD9420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::GJDPEGIFLGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_PFENPDHIDID_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJDPEGIFLGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_PFENPDHIDID_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::GJDPEGIFLGB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCAD9660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_PFENPDHIDID_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_PFENPDHIDID_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLFCELFLAHN__PFENPDHIDID) == 0x28, "BLFCELFLAHN__PFENPDHIDID size mismatch");
static_assert(offsetof(BLFCELFLAHN__PFENPDHIDID, LLKDMBLKFPM) == 0x10, "BLFCELFLAHN__PFENPDHIDID.LLKDMBLKFPM offset mismatch");
static_assert(offsetof(BLFCELFLAHN__PFENPDHIDID, JDJMNGAFHLI) == 0x18, "BLFCELFLAHN__PFENPDHIDID.JDJMNGAFHLI offset mismatch");
static_assert(offsetof(BLFCELFLAHN__PFENPDHIDID, JLMMOLCLMHK) == 0x20, "BLFCELFLAHN__PFENPDHIDID.JLMMOLCLMHK offset mismatch");
UNITYSDK_DIAG_POP
