#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNJOFEPIMFN.h"

#define KKLPPLIEPNK_CTOR_OFFSET UNITYSDK_OFFSET(0xC41D100)
#define KKLPPLIEPNK_PIGEMAHNLKC_OFFSET UNITYSDK_OFFSET(0xC41D110)

namespace offsets {
struct KKLPPLIEPNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68235u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LICEADHLAGO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC41D100u;
    static constexpr ::std::uintptr_t kRva_PIGEMAHNLKC = 0xC41D110u;
    static constexpr int kSlot_PIGEMAHNLKC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKLPPLIEPNK_TypeDefinitionIndex = 68235u;
#pragma pack(push, 1)
class KKLPPLIEPNK : public ::GNJOFEPIMFN {
public:
    ::System::Int32 LICEADHLAGO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC41D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKLPPLIEPNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKLPPLIEPNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIGEMAHNLKC = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PIGEMAHNLKC { static constexpr ::std::uintptr_t rva = 0xC41D110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PIGEMAHNLKC"; using Fn = Fn_PIGEMAHNLKC; };
    ::System::String* PIGEMAHNLKC(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKLPPLIEPNK_PIGEMAHNLKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKLPPLIEPNK_PIGEMAHNLKC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_PIGEMAHNLKC(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKLPPLIEPNK) == 0x20, "KKLPPLIEPNK size mismatch");
static_assert(offsetof(KKLPPLIEPNK, LICEADHLAGO) == 0x18, "KKLPPLIEPNK.LICEADHLAGO offset mismatch");
UNITYSDK_DIAG_POP
