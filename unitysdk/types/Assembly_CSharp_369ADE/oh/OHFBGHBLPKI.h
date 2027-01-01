#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OHFBGHBLPKI_CTOR_OFFSET UNITYSDK_OFFSET(0xCF4A8E0)
#define OHFBGHBLPKI_MOKNABIAFDE_OFFSET UNITYSDK_OFFSET(0xCF4A5F0)
#define OHFBGHBLPKI_BOCOCDGMPOI_OFFSET UNITYSDK_OFFSET(0xCF4A680)
#define OHFBGHBLPKI_JGHPMILPGCG_OFFSET UNITYSDK_OFFSET(0xCF4A720)
#define OHFBGHBLPKI_GMHBKGNIJFK_OFFSET UNITYSDK_OFFSET(0xCF4A7C0)
#define OHFBGHBLPKI_PCHGCEGEDGK_OFFSET UNITYSDK_OFFSET(0xCF4A870)

namespace offsets {
struct OHFBGHBLPKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80143u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF4A8E0u;
    static constexpr ::std::uintptr_t kRva_MOKNABIAFDE = 0xCF4A5F0u;
    static constexpr int kSlot_MOKNABIAFDE = 4;
    static constexpr ::std::uintptr_t kRva_BOCOCDGMPOI = 0xCF4A680u;
    static constexpr int kSlot_BOCOCDGMPOI = 5;
    static constexpr ::std::uintptr_t kRva_JGHPMILPGCG = 0xCF4A720u;
    static constexpr int kSlot_JGHPMILPGCG = 6;
    static constexpr ::std::uintptr_t kRva_GMHBKGNIJFK = 0xCF4A7C0u;
    static constexpr int kSlot_GMHBKGNIJFK = 7;
    static constexpr ::std::uintptr_t kRva_PCHGCEGEDGK = 0xCF4A870u;
    static constexpr int kSlot_PCHGCEGEDGK = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHFBGHBLPKI_TypeDefinitionIndex = 80143u;
#pragma pack(push, 1)
class OHFBGHBLPKI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF4A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFBGHBLPKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFBGHBLPKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNABIAFDE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MOKNABIAFDE { static constexpr ::std::uintptr_t rva = 0xCF4A5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNABIAFDE"; using Fn = Fn_MOKNABIAFDE; };
    ::System::Void MOKNABIAFDE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFBGHBLPKI_MOKNABIAFDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFBGHBLPKI_MOKNABIAFDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNABIAFDE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BOCOCDGMPOI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BOCOCDGMPOI { static constexpr ::std::uintptr_t rva = 0xCF4A680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BOCOCDGMPOI"; using Fn = Fn_BOCOCDGMPOI; };
    ::System::Void BOCOCDGMPOI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFBGHBLPKI_BOCOCDGMPOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFBGHBLPKI_BOCOCDGMPOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BOCOCDGMPOI(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JGHPMILPGCG = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_JGHPMILPGCG { static constexpr ::std::uintptr_t rva = 0xCF4A720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JGHPMILPGCG"; using Fn = Fn_JGHPMILPGCG; };
    ::System::Void JGHPMILPGCG(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFBGHBLPKI_JGHPMILPGCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFBGHBLPKI_JGHPMILPGCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JGHPMILPGCG(::RPG::Client::TextID a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GMHBKGNIJFK = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_GMHBKGNIJFK { static constexpr ::std::uintptr_t rva = 0xCF4A7C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GMHBKGNIJFK"; using Fn = Fn_GMHBKGNIJFK; };
    ::System::Void GMHBKGNIJFK(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFBGHBLPKI_GMHBKGNIJFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFBGHBLPKI_GMHBKGNIJFK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GMHBKGNIJFK(::System::UInt32 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PCHGCEGEDGK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PCHGCEGEDGK { static constexpr ::std::uintptr_t rva = 0xCF4A870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PCHGCEGEDGK"; using Fn = Fn_PCHGCEGEDGK; };
    ::System::Void PCHGCEGEDGK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFBGHBLPKI_PCHGCEGEDGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFBGHBLPKI_PCHGCEGEDGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PCHGCEGEDGK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHFBGHBLPKI) == 0x10, "OHFBGHBLPKI size mismatch");
UNITYSDK_DIAG_POP
