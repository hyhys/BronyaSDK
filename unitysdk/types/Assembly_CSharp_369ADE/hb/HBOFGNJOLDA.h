#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBOFGNJOLDA_CTOR_OFFSET UNITYSDK_OFFSET(0x17677680)
#define HBOFGNJOLDA_HCAONMLLGFM_OFFSET UNITYSDK_OFFSET(0x176776A0)
#define HBOFGNJOLDA_AIDMLNDEGPD_OFFSET UNITYSDK_OFFSET(0x17677700)
#define HBOFGNJOLDA_PNKHNIJIJME_OFFSET UNITYSDK_OFFSET(0x17677760)
#define HBOFGNJOLDA_MBNDFIAHBDJ_OFFSET UNITYSDK_OFFSET(0x176777C0)

namespace offsets {
struct HBOFGNJOLDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81473u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17677680u;
    static constexpr ::std::uintptr_t kRva_HCAONMLLGFM = 0x176776A0u;
    static constexpr ::std::uintptr_t kRva_AIDMLNDEGPD = 0x17677700u;
    static constexpr ::std::uintptr_t kRva_PNKHNIJIJME = 0x17677760u;
    static constexpr ::std::uintptr_t kRva_MBNDFIAHBDJ = 0x176777C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBOFGNJOLDA_TypeDefinitionIndex = 81473u;
#pragma pack(push, 1)
class HBOFGNJOLDA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::MJAOHLLPLGK* FKINCGODJEP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17677680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOFGNJOLDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOFGNJOLDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HCAONMLLGFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCAONMLLGFM { static constexpr ::std::uintptr_t rva = 0x176776A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCAONMLLGFM"; using Fn = Fn_HCAONMLLGFM; };
    ::System::Void HCAONMLLGFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOFGNJOLDA_HCAONMLLGFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOFGNJOLDA_HCAONMLLGFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIDMLNDEGPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIDMLNDEGPD { static constexpr ::std::uintptr_t rva = 0x17677700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDMLNDEGPD"; using Fn = Fn_AIDMLNDEGPD; };
    ::System::Void AIDMLNDEGPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOFGNJOLDA_AIDMLNDEGPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOFGNJOLDA_AIDMLNDEGPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNKHNIJIJME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNKHNIJIJME { static constexpr ::std::uintptr_t rva = 0x17677760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNKHNIJIJME"; using Fn = Fn_PNKHNIJIJME; };
    ::System::Void PNKHNIJIJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOFGNJOLDA_PNKHNIJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOFGNJOLDA_PNKHNIJIJME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBNDFIAHBDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBNDFIAHBDJ { static constexpr ::std::uintptr_t rva = 0x176777C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNDFIAHBDJ"; using Fn = Fn_MBNDFIAHBDJ; };
    ::System::Void MBNDFIAHBDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBOFGNJOLDA_MBNDFIAHBDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBOFGNJOLDA_MBNDFIAHBDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBOFGNJOLDA) == 0x28, "HBOFGNJOLDA size mismatch");
static_assert(offsetof(HBOFGNJOLDA, FKINCGODJEP) == 0x20, "HBOFGNJOLDA.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
