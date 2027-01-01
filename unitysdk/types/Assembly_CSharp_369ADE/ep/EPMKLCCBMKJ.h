#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gf/GFLKBGPGHCC.h"

#define EPMKLCCBMKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC5990)
#define EPMKLCCBMKJ_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0x16FC59A0)
#define EPMKLCCBMKJ_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0x16FC5B30)
#define EPMKLCCBMKJ_JOGFBKCLFBD_OFFSET UNITYSDK_OFFSET(0x16FC59F0)

namespace offsets {
struct EPMKLCCBMKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75715u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC5990u;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0x16FC59A0u;
    static constexpr int kSlot_NPOFEKBLAIH = 15;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0x16FC5B30u;
    static constexpr int kSlot_AGHABIKPPNO = 16;
    static constexpr ::std::uintptr_t kRva_JOGFBKCLFBD = 0x16FC59F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPMKLCCBMKJ_TypeDefinitionIndex = 75715u;
#pragma pack(push, 1)
class EPMKLCCBMKJ : public ::GFLKBGPGHCC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::MDJOFODHIMD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPMKLCCBMKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPMKLCCBMKJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0x16FC59A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPMKLCCBMKJ_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPMKLCCBMKJ_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0x16FC5B30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPMKLCCBMKJ_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPMKLCCBMKJ_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_JOGFBKCLFBD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JOGFBKCLFBD { static constexpr ::std::uintptr_t rva = 0x16FC59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOGFBKCLFBD"; using Fn = Fn_JOGFBKCLFBD; };
    ::System::Void JOGFBKCLFBD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPMKLCCBMKJ_JOGFBKCLFBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPMKLCCBMKJ_JOGFBKCLFBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPMKLCCBMKJ) == 0x28, "EPMKLCCBMKJ size mismatch");
UNITYSDK_DIAG_POP
