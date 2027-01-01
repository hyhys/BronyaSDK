#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAPPLLICPIN.h"

#define IODJJCIKGMD_CTOR_OFFSET UNITYSDK_OFFSET(0xBEBB5F0)
#define IODJJCIKGMD_CIMHPOLJNHF_OFFSET UNITYSDK_OFFSET(0xBEBB6A0)
#define IODJJCIKGMD_HHILDIOGCGF_OFFSET UNITYSDK_OFFSET(0xBEBBBD0)
#define IODJJCIKGMD_NIFEDCGLEMM_OFFSET UNITYSDK_OFFSET(0xBEBC710)
#define IODJJCIKGMD_EFHABKFKOMB_OFFSET UNITYSDK_OFFSET(0xBEBC970)
#define IODJJCIKGMD_MKBFDDGFAJD_OFFSET UNITYSDK_OFFSET(0xBEBCD90)

namespace offsets {
struct IODJJCIKGMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82514u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x10u;
    static constexpr ::std::size_t kField_IAHINAFBKEE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEBB5F0u;
    static constexpr ::std::uintptr_t kRva_CIMHPOLJNHF = 0xBEBB6A0u;
    static constexpr ::std::uintptr_t kRva_HHILDIOGCGF = 0xBEBBBD0u;
    static constexpr ::std::uintptr_t kRva_NIFEDCGLEMM = 0xBEBC710u;
    static constexpr ::std::uintptr_t kRva_EFHABKFKOMB = 0xBEBC970u;
    static constexpr ::std::uintptr_t kRva_MKBFDDGFAJD = 0xBEBCD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IODJJCIKGMD_TypeDefinitionIndex = 82514u;
#pragma pack(push, 1)
class IODJJCIKGMD : public ::Il2CppObject {
public:
    using u_u_O = ::IODJJCIKGMD__u_u_O;
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
    ::AFAJNBEALGP* IAHINAFBKEE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEBB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLAJMFHDHNK* a1, ::AFAJNBEALGP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODJJCIKGMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODJJCIKGMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIMHPOLJNHF = ::System::Boolean (*)(void*, ::LJOFKHCIOBL**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIMHPOLJNHF { static constexpr ::std::uintptr_t rva = 0xBEBB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMHPOLJNHF"; using Fn = Fn_CIMHPOLJNHF; };
    ::System::Boolean CIMHPOLJNHF(::LJOFKHCIOBL** a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODJJCIKGMD_CIMHPOLJNHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LJOFKHCIOBL**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODJJCIKGMD_CIMHPOLJNHF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHILDIOGCGF = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Boolean, ::AOIDAFNLOHH**, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_HHILDIOGCGF { static constexpr ::std::uintptr_t rva = 0xBEBBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHILDIOGCGF"; using Fn = Fn_HHILDIOGCGF; };
    ::System::Boolean HHILDIOGCGF(::AOPFJGOELGI* a1, ::System::Boolean a2, ::AOIDAFNLOHH** a3, ::System::Boolean* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODJJCIKGMD_HHILDIOGCGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Boolean, ::AOIDAFNLOHH**, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODJJCIKGMD_HHILDIOGCGF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NIFEDCGLEMM = ::System::Boolean (*)(void*, ::System::Int32, ::DAPPLLICPIN, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_NIFEDCGLEMM { static constexpr ::std::uintptr_t rva = 0xBEBC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFEDCGLEMM"; using Fn = Fn_NIFEDCGLEMM; };
    ::System::Boolean NIFEDCGLEMM(::System::Int32 a1, ::DAPPLLICPIN a2, ::System::Boolean* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODJJCIKGMD_NIFEDCGLEMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::DAPPLLICPIN, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODJJCIKGMD_NIFEDCGLEMM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EFHABKFKOMB = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot*, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_EFHABKFKOMB { static constexpr ::std::uintptr_t rva = 0xBEBC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHABKFKOMB"; using Fn = Fn_EFHABKFKOMB; };
    ::System::Boolean EFHABKFKOMB(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot* a4, ::System::Boolean* a5, ::System::String** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODJJCIKGMD_EFHABKFKOMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot*, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODJJCIKGMD_EFHABKFKOMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MKBFDDGFAJD = ::System::Int32 (*)(::AOIDAFNLOHH*, ::AOIDAFNLOHH*, const ::MethodInfo*);
    struct Hook_MKBFDDGFAJD { static constexpr ::std::uintptr_t rva = 0xBEBCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBFDDGFAJD"; using Fn = Fn_MKBFDDGFAJD; };
    static ::System::Int32 MKBFDDGFAJD(::AOIDAFNLOHH* a1, ::AOIDAFNLOHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODJJCIKGMD_MKBFDDGFAJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::AOIDAFNLOHH*, ::AOIDAFNLOHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODJJCIKGMD_MKBFDDGFAJD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IODJJCIKGMD) == 0x20, "IODJJCIKGMD size mismatch");
static_assert(offsetof(IODJJCIKGMD, ALMIHDCMPHG) == 0x10, "IODJJCIKGMD.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(IODJJCIKGMD, IAHINAFBKEE) == 0x18, "IODJJCIKGMD.IAHINAFBKEE offset mismatch");
UNITYSDK_DIAG_POP
