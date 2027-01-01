#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHDCFBBIJIM.h"

#define IJAIAFDFALB_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE84C0)
#define IJAIAFDFALB_NJDPOHCOEFF_OFFSET UNITYSDK_OFFSET(0xBDE8380)
#define IJAIAFDFALB_MCFDAKKMPGE_OFFSET UNITYSDK_OFFSET(0xBDE83D0)
#define IJAIAFDFALB_CIKPBGDIABO_OFFSET UNITYSDK_OFFSET(0xBDE8420)
#define IJAIAFDFALB_IEHFMKKFBPC_OFFSET UNITYSDK_OFFSET(0xBDE8470)

namespace offsets {
struct IJAIAFDFALB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81870u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE84C0u;
    static constexpr ::std::uintptr_t kRva_NJDPOHCOEFF = 0xBDE8380u;
    static constexpr ::std::uintptr_t kRva_MCFDAKKMPGE = 0xBDE83D0u;
    static constexpr ::std::uintptr_t kRva_CIKPBGDIABO = 0xBDE8420u;
    static constexpr ::std::uintptr_t kRva_IEHFMKKFBPC = 0xBDE8470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJAIAFDFALB_TypeDefinitionIndex = 81870u;
#pragma pack(push, 1)
class IJAIAFDFALB : public ::EHDCFBBIJIM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAIAFDFALB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAIAFDFALB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJDPOHCOEFF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NJDPOHCOEFF { static constexpr ::std::uintptr_t rva = 0xBDE8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDPOHCOEFF"; using Fn = Fn_NJDPOHCOEFF; };
    ::System::Void NJDPOHCOEFF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAIAFDFALB_NJDPOHCOEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAIAFDFALB_NJDPOHCOEFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCFDAKKMPGE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MCFDAKKMPGE { static constexpr ::std::uintptr_t rva = 0xBDE83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCFDAKKMPGE"; using Fn = Fn_MCFDAKKMPGE; };
    ::System::Void MCFDAKKMPGE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAIAFDFALB_MCFDAKKMPGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAIAFDFALB_MCFDAKKMPGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIKPBGDIABO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CIKPBGDIABO { static constexpr ::std::uintptr_t rva = 0xBDE8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIKPBGDIABO"; using Fn = Fn_CIKPBGDIABO; };
    ::System::Void CIKPBGDIABO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAIAFDFALB_CIKPBGDIABO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAIAFDFALB_CIKPBGDIABO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEHFMKKFBPC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IEHFMKKFBPC { static constexpr ::std::uintptr_t rva = 0xBDE8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHFMKKFBPC"; using Fn = Fn_IEHFMKKFBPC; };
    ::System::Void IEHFMKKFBPC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAIAFDFALB_IEHFMKKFBPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAIAFDFALB_IEHFMKKFBPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJAIAFDFALB) == 0x20, "IJAIAFDFALB size mismatch");
UNITYSDK_DIAG_POP
