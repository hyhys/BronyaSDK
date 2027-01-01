#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JGOBLAHOHLB_CTOR_OFFSET UNITYSDK_OFFSET(0xC0A6630)
#define JGOBLAHOHLB_LAEELDNCGHL_OFFSET UNITYSDK_OFFSET(0xC0A6710)
#define JGOBLAHOHLB_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xC0A6750)
#define JGOBLAHOHLB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC0A6AE0)
#define JGOBLAHOHLB_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xC0A6BD0)
#define JGOBLAHOHLB_JCDLGHGLDEL_OFFSET UNITYSDK_OFFSET(0xC0A6C90)
#define JGOBLAHOHLB_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xC0A6D30)
#define JGOBLAHOHLB_BBIMDNBFOCJ_OFFSET UNITYSDK_OFFSET(0xC0A70B0)
#define JGOBLAHOHLB_LHFHPPJCEGA_OFFSET UNITYSDK_OFFSET(0xC0A7560)
#define JGOBLAHOHLB_KKADFBHIPKI_OFFSET UNITYSDK_OFFSET(0xC0A7740)
#define JGOBLAHOHLB_PFAPFKDPDMO_OFFSET UNITYSDK_OFFSET(0xC0A7670)
#define JGOBLAHOHLB_IAHKPNOENCE_OFFSET UNITYSDK_OFFSET(0xC0A6FC0)

namespace offsets {
struct JGOBLAHOHLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58639u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHFMCMFBHLH = 0x10u;
    static constexpr ::std::size_t kField_GJJBKFGELLP = 0x18u;
    static constexpr ::std::size_t kField_BNPCLOPOJAC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0A6630u;
    static constexpr ::std::uintptr_t kRva_LAEELDNCGHL = 0xC0A6710u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xC0A6750u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC0A6AE0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xC0A6BD0u;
    static constexpr ::std::uintptr_t kRva_JCDLGHGLDEL = 0xC0A6C90u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xC0A6D30u;
    static constexpr ::std::uintptr_t kRva_BBIMDNBFOCJ = 0xC0A70B0u;
    static constexpr ::std::uintptr_t kRva_LHFHPPJCEGA = 0xC0A7560u;
    static constexpr ::std::uintptr_t kRva_KKADFBHIPKI = 0xC0A7740u;
    static constexpr ::std::uintptr_t kRva_PFAPFKDPDMO = 0xC0A7670u;
    static constexpr ::std::uintptr_t kRva_IAHKPNOENCE = 0xC0A6FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGOBLAHOHLB_TypeDefinitionIndex = 58639u;
#pragma pack(push, 1)
class JGOBLAHOHLB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* IHFMCMFBHLH; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* GJJBKFGELLP; // 0x18
    ::System::Int32 BNPCLOPOJAC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0A6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAEELDNCGHL = ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_LAEELDNCGHL { static constexpr ::std::uintptr_t rva = 0xC0A6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEELDNCGHL"; using Fn = Fn_LAEELDNCGHL; };
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* LAEELDNCGHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_LAEELDNCGHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_LAEELDNCGHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::JGOBLAHOHLB*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xC0A6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::JGOBLAHOHLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGOBLAHOHLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC0A6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xC0A6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::RPG::GameCore::FixPoint MNGGAOFNGIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCDLGHGLDEL = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JCDLGHGLDEL { static constexpr ::std::uintptr_t rva = 0xC0A6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCDLGHGLDEL"; using Fn = Fn_JCDLGHGLDEL; };
    ::System::Void JCDLGHGLDEL(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_JCDLGHGLDEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_JCDLGHGLDEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xC0A6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::System::Void HMPDCLHIPHI(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_HMPDCLHIPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_HMPDCLHIPHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBIMDNBFOCJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBIMDNBFOCJ { static constexpr ::std::uintptr_t rva = 0xC0A70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBIMDNBFOCJ"; using Fn = Fn_BBIMDNBFOCJ; };
    ::System::Void BBIMDNBFOCJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_BBIMDNBFOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_BBIMDNBFOCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHFHPPJCEGA = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHFHPPJCEGA { static constexpr ::std::uintptr_t rva = 0xC0A7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFHPPJCEGA"; using Fn = Fn_LHFHPPJCEGA; };
    ::System::Void LHFHPPJCEGA(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_LHFHPPJCEGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_LHFHPPJCEGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKADFBHIPKI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_KKADFBHIPKI { static constexpr ::std::uintptr_t rva = 0xC0A7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKADFBHIPKI"; using Fn = Fn_KKADFBHIPKI; };
    ::RPG::GameCore::FixPoint KKADFBHIPKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_KKADFBHIPKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_KKADFBHIPKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFAPFKDPDMO = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PFAPFKDPDMO { static constexpr ::std::uintptr_t rva = 0xC0A7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAPFKDPDMO"; using Fn = Fn_PFAPFKDPDMO; };
    ::RPG::GameCore::FixPoint PFAPFKDPDMO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_PFAPFKDPDMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_PFAPFKDPDMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAHKPNOENCE = ::System::UInt32 (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IAHKPNOENCE { static constexpr ::std::uintptr_t rva = 0xC0A6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHKPNOENCE"; using Fn = Fn_IAHKPNOENCE; };
    ::System::UInt32 IAHKPNOENCE(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOBLAHOHLB_IAHKPNOENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOBLAHOHLB_IAHKPNOENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGOBLAHOHLB) == 0x28, "JGOBLAHOHLB size mismatch");
static_assert(offsetof(JGOBLAHOHLB, IHFMCMFBHLH) == 0x10, "JGOBLAHOHLB.IHFMCMFBHLH offset mismatch");
static_assert(offsetof(JGOBLAHOHLB, GJJBKFGELLP) == 0x18, "JGOBLAHOHLB.GJJBKFGELLP offset mismatch");
static_assert(offsetof(JGOBLAHOHLB, BNPCLOPOJAC) == 0x20, "JGOBLAHOHLB.BNPCLOPOJAC offset mismatch");
UNITYSDK_DIAG_POP
