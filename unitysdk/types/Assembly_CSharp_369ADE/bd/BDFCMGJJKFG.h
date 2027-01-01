#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDFCMGJJKFG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB28FE0)
#define BDFCMGJJKFG_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xBB28670)
#define BDFCMGJJKFG_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xBB288C0)
#define BDFCMGJJKFG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBB28910)
#define BDFCMGJJKFG_PBDNAIDEIPK_OFFSET UNITYSDK_OFFSET(0xBB28C60)
#define BDFCMGJJKFG_GAOEIPBONJA_OFFSET UNITYSDK_OFFSET(0xBB28DA0)
#define BDFCMGJJKFG_EHBKEOLJINK_OFFSET UNITYSDK_OFFSET(0xBB289B0)

namespace offsets {
struct BDFCMGJJKFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82272u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHEBAHIONLB = 0x10u;
    static constexpr ::std::size_t kField_JJGFJNNGAGE = 0x18u;
    static constexpr ::std::size_t kField_INFJLNGCLJC = 0x1Cu;
    static constexpr ::std::size_t kField_HPCDKDHNBCJ = 0x1Du;
    static constexpr ::std::size_t kField_CMJOFCBILBA = 0x20u;
    static constexpr ::std::size_t kField_CBBFLDBJMMA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB28FE0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xBB28670u;
    static constexpr int kSlot_CLJEBKODGHK = 4;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xBB288C0u;
    static constexpr int kSlot_AHEEAFKFALM = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBB28910u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_PBDNAIDEIPK = 0xBB28C60u;
    static constexpr int kSlot_PBDNAIDEIPK = 7;
    static constexpr ::std::uintptr_t kRva_GAOEIPBONJA = 0xBB28DA0u;
    static constexpr ::std::uintptr_t kRva_EHBKEOLJINK = 0xBB289B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDFCMGJJKFG_TypeDefinitionIndex = 82272u;
#pragma pack(push, 1)
class BDFCMGJJKFG : public ::Il2CppObject {
public:
    ::System::String* EHEBAHIONLB; // 0x10
    ::System::Single JJGFJNNGAGE; // 0x18
    ::System::Boolean INFJLNGCLJC; // 0x1C
    ::System::Boolean HPCDKDHNBCJ; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Single CMJOFCBILBA; // 0x20
    ::System::Single CBBFLDBJMMA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB28FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFCMGJJKFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFCMGJJKFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xBB28670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFCMGJJKFG_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFCMGJJKFG_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xBB288C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFCMGJJKFG_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFCMGJJKFG_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBB28910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::OMNJCDDMLHI* a2, ::LMFOOOLDECA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFCMGJJKFG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFCMGJJKFG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1, ::OMNJCDDMLHI* a2, ::LMFOOOLDECA* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_PBDNAIDEIPK = ::KMMMFMMGLAN* (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_PBDNAIDEIPK { static constexpr ::std::uintptr_t rva = 0xBB28C60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PBDNAIDEIPK"; using Fn = Fn_PBDNAIDEIPK; };
    ::KMMMFMMGLAN* PBDNAIDEIPK(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFCMGJJKFG_PBDNAIDEIPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMMMFMMGLAN* (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFCMGJJKFG_PBDNAIDEIPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KMMMFMMGLAN* CallVirtual_PBDNAIDEIPK(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::KMMMFMMGLAN*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GAOEIPBONJA = ::Il2CppObject* (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_GAOEIPBONJA { static constexpr ::std::uintptr_t rva = 0xBB28DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOEIPBONJA"; using Fn = Fn_GAOEIPBONJA; };
    ::Il2CppObject* GAOEIPBONJA(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFCMGJJKFG_GAOEIPBONJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFCMGJJKFG_GAOEIPBONJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHBKEOLJINK = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook_EHBKEOLJINK { static constexpr ::std::uintptr_t rva = 0xBB289B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBKEOLJINK"; using Fn = Fn_EHBKEOLJINK; };
    ::System::Void EHBKEOLJINK(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFCMGJJKFG_EHBKEOLJINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFCMGJJKFG_EHBKEOLJINK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDFCMGJJKFG) == 0x28, "BDFCMGJJKFG size mismatch");
static_assert(offsetof(BDFCMGJJKFG, EHEBAHIONLB) == 0x10, "BDFCMGJJKFG.EHEBAHIONLB offset mismatch");
static_assert(offsetof(BDFCMGJJKFG, JJGFJNNGAGE) == 0x18, "BDFCMGJJKFG.JJGFJNNGAGE offset mismatch");
static_assert(offsetof(BDFCMGJJKFG, INFJLNGCLJC) == 0x1C, "BDFCMGJJKFG.INFJLNGCLJC offset mismatch");
static_assert(offsetof(BDFCMGJJKFG, HPCDKDHNBCJ) == 0x1D, "BDFCMGJJKFG.HPCDKDHNBCJ offset mismatch");
static_assert(offsetof(BDFCMGJJKFG, CMJOFCBILBA) == 0x20, "BDFCMGJJKFG.CMJOFCBILBA offset mismatch");
static_assert(offsetof(BDFCMGJJKFG, CBBFLDBJMMA) == 0x24, "BDFCMGJJKFG.CBBFLDBJMMA offset mismatch");
UNITYSDK_DIAG_POP
