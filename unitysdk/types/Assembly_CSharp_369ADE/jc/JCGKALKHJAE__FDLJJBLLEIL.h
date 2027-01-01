#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCGKALKHJAE_FDLJJBLLEIL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAA9D0)
#define JCGKALKHJAE_FDLJJBLLEIL_CKBDFHJBOLA_OFFSET UNITYSDK_OFFSET(0xBFAAA50)
#define JCGKALKHJAE_FDLJJBLLEIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFAAAC0)

namespace offsets {
struct JCGKALKHJAE__FDLJJBLLEIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51889u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNGEFFIBCMO = 0x10u;
    static constexpr ::std::size_t kField_BNFHHKAAJNM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFAA9D0u;
    static constexpr ::std::uintptr_t kRva_CKBDFHJBOLA = 0xBFAAA50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBFAAAC0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGKALKHJAE__FDLJJBLLEIL_TypeDefinitionIndex = 51889u;
#pragma pack(push, 1)
class JCGKALKHJAE__FDLJJBLLEIL : public ::Il2CppObject {
public:
    ::RPG::Client::VirtualCursor* GNGEFFIBCMO; // 0x10
    ::System::IDisposable* BNFHHKAAJNM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::VirtualCursor*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFAA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::VirtualCursor* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGKALKHJAE_FDLJJBLLEIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VirtualCursor*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGKALKHJAE_FDLJJBLLEIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKBDFHJBOLA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CKBDFHJBOLA { static constexpr ::std::uintptr_t rva = 0xBFAAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBDFHJBOLA"; using Fn = Fn_CKBDFHJBOLA; };
    ::System::Void CKBDFHJBOLA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGKALKHJAE_FDLJJBLLEIL_CKBDFHJBOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGKALKHJAE_FDLJJBLLEIL_CKBDFHJBOLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBFAAAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGKALKHJAE_FDLJJBLLEIL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGKALKHJAE_FDLJJBLLEIL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGKALKHJAE__FDLJJBLLEIL) == 0x20, "JCGKALKHJAE__FDLJJBLLEIL size mismatch");
static_assert(offsetof(JCGKALKHJAE__FDLJJBLLEIL, GNGEFFIBCMO) == 0x10, "JCGKALKHJAE__FDLJJBLLEIL.GNGEFFIBCMO offset mismatch");
static_assert(offsetof(JCGKALKHJAE__FDLJJBLLEIL, BNFHHKAAJNM) == 0x18, "JCGKALKHJAE__FDLJJBLLEIL.BNFHHKAAJNM offset mismatch");
UNITYSDK_DIAG_POP
