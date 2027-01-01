#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBLLIBEANPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1792BC10)
#define IBLLIBEANPO_OKFDMJCGLKB_OFFSET UNITYSDK_OFFSET(0x1792BC80)
#define IBLLIBEANPO_BJIOGLGGHBI_OFFSET UNITYSDK_OFFSET(0x1792C220)
#define IBLLIBEANPO_MKHPEJFALMD_OFFSET UNITYSDK_OFFSET(0x1792C280)
#define IBLLIBEANPO_DGBHECAFNGF_OFFSET UNITYSDK_OFFSET(0x1792C2D0)
#define IBLLIBEANPO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1792C360)

namespace offsets {
struct IBLLIBEANPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85816u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNLOJEIEFKC = 0x10u;
    static constexpr ::std::size_t kField_JDNNBMOAFOK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1792BC10u;
    static constexpr ::std::uintptr_t kRva_OKFDMJCGLKB = 0x1792BC80u;
    static constexpr ::std::uintptr_t kRva_BJIOGLGGHBI = 0x1792C220u;
    static constexpr ::std::uintptr_t kRva_MKHPEJFALMD = 0x1792C280u;
    static constexpr ::std::uintptr_t kRva_DGBHECAFNGF = 0x1792C2D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1792C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBLLIBEANPO_TypeDefinitionIndex = 85816u;
#pragma pack(push, 1)
class IBLLIBEANPO : public ::Il2CppObject {
public:
    ::KKHBPFEMLKM* HNLOJEIEFKC; // 0x10
    ::Il2CppObject* JDNNBMOAFOK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KKHBPFEMLKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1792BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKHBPFEMLKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLLIBEANPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKHBPFEMLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLLIBEANPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKFDMJCGLKB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKFDMJCGLKB { static constexpr ::std::uintptr_t rva = 0x1792BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKFDMJCGLKB"; using Fn = Fn_OKFDMJCGLKB; };
    ::System::Void OKFDMJCGLKB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLLIBEANPO_OKFDMJCGLKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLLIBEANPO_OKFDMJCGLKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJIOGLGGHBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJIOGLGGHBI { static constexpr ::std::uintptr_t rva = 0x1792C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJIOGLGGHBI"; using Fn = Fn_BJIOGLGGHBI; };
    ::System::Boolean BJIOGLGGHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLLIBEANPO_BJIOGLGGHBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLLIBEANPO_BJIOGLGGHBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKHPEJFALMD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MKHPEJFALMD { static constexpr ::std::uintptr_t rva = 0x1792C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHPEJFALMD"; using Fn = Fn_MKHPEJFALMD; };
    ::System::UInt32 MKHPEJFALMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLLIBEANPO_MKHPEJFALMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLLIBEANPO_MKHPEJFALMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGBHECAFNGF = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_DGBHECAFNGF { static constexpr ::std::uintptr_t rva = 0x1792C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBHECAFNGF"; using Fn = Fn_DGBHECAFNGF; };
    ::Il2CppList<::System::UInt32>* DGBHECAFNGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLLIBEANPO_DGBHECAFNGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLLIBEANPO_DGBHECAFNGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1792C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBLLIBEANPO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBLLIBEANPO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBLLIBEANPO) == 0x20, "IBLLIBEANPO size mismatch");
static_assert(offsetof(IBLLIBEANPO, HNLOJEIEFKC) == 0x10, "IBLLIBEANPO.HNLOJEIEFKC offset mismatch");
static_assert(offsetof(IBLLIBEANPO, JDNNBMOAFOK) == 0x18, "IBLLIBEANPO.JDNNBMOAFOK offset mismatch");
UNITYSDK_DIAG_POP
