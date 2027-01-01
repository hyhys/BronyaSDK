#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEBNNNBMNJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F095DD0)
#define JEBNNNBMNJF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F095C90)

namespace offsets {
struct JEBNNNBMNJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKHDBIFFIKP = 0x10u;
    static constexpr ::std::size_t kField_CBCHIHEOEGK = 0x14u;
    static constexpr ::std::size_t kField_EEPIDJJJMAH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F095DD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F095C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEBNNNBMNJF_TypeDefinitionIndex = 15581u;
#pragma pack(push, 1)
class JEBNNNBMNJF : public ::Il2CppObject {
public:
    ::System::UInt32 BKHDBIFFIKP; // 0x10
    ::System::UInt32 CBCHIHEOEGK; // 0x14
    ::System::UInt32 EEPIDJJJMAH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F095DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBNNNBMNJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBNNNBMNJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JEBNNNBMNJF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F095C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JEBNNNBMNJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBNNNBMNJF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JEBNNNBMNJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBNNNBMNJF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEBNNNBMNJF) == 0x20, "JEBNNNBMNJF size mismatch");
static_assert(offsetof(JEBNNNBMNJF, BKHDBIFFIKP) == 0x10, "JEBNNNBMNJF.BKHDBIFFIKP offset mismatch");
static_assert(offsetof(JEBNNNBMNJF, CBCHIHEOEGK) == 0x14, "JEBNNNBMNJF.CBCHIHEOEGK offset mismatch");
static_assert(offsetof(JEBNNNBMNJF, EEPIDJJJMAH) == 0x18, "JEBNNNBMNJF.EEPIDJJJMAH offset mismatch");
UNITYSDK_DIAG_POP
