#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHJOBJJNMNH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC392810)
#define KHJOBJJNMNH_DBALBHLKFBM_OFFSET UNITYSDK_OFFSET(0xC392430)
#define KHJOBJJNMNH_LNKHMLAEOBJ_OFFSET UNITYSDK_OFFSET(0xC392590)
#define KHJOBJJNMNH_BAJAGKKPFLD_OFFSET UNITYSDK_OFFSET(0xC3926A0)
#define KHJOBJJNMNH_BPGOJKLMKLD_OFFSET UNITYSDK_OFFSET(0xC392770)

namespace offsets {
struct KHJOBJJNMNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IJGFMIOCIOK = 0x32EF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC392810u;
    static constexpr ::std::uintptr_t kRva_DBALBHLKFBM = 0xC392430u;
    static constexpr ::std::uintptr_t kRva_LNKHMLAEOBJ = 0xC392590u;
    static constexpr ::std::uintptr_t kRva_BAJAGKKPFLD = 0xC3926A0u;
    static constexpr ::std::uintptr_t kRva_BPGOJKLMKLD = 0xC392770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHJOBJJNMNH_TypeDefinitionIndex = 56621u;
#pragma pack(push, 1)
class KHJOBJJNMNH : public ::Il2CppObject {
public:
    using FKPJPKMJMFN = ::KHJOBJJNMNH__FKPJPKMJMFN;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::KHJOBJJNMNH__FKPJPKMJMFN*>** StaticGet_IJGFMIOCIOK() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::KHJOBJJNMNH__FKPJPKMJMFN*>**>(::Il2CppClass::GetStaticFieldFromIndex(KHJOBJJNMNH_TypeDefinitionIndex, 0x32EF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC392810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJOBJJNMNH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJOBJJNMNH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DBALBHLKFBM = ::EJFAHBINDIN* (*)(::RPG::GameCore::AIDecisionUnitConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_DBALBHLKFBM { static constexpr ::std::uintptr_t rva = 0xC392430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBALBHLKFBM"; using Fn = Fn_DBALBHLKFBM; };
    static ::EJFAHBINDIN* DBALBHLKFBM(::RPG::GameCore::AIDecisionUnitConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJOBJJNMNH_DBALBHLKFBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(::RPG::GameCore::AIDecisionUnitConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJOBJJNMNH_DBALBHLKFBM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LNKHMLAEOBJ = ::EJFAHBINDIN* (*)(::RPG::GameCore::AIDecisionUnitConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LNKHMLAEOBJ { static constexpr ::std::uintptr_t rva = 0xC392590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKHMLAEOBJ"; using Fn = Fn_LNKHMLAEOBJ; };
    static ::EJFAHBINDIN* LNKHMLAEOBJ(::RPG::GameCore::AIDecisionUnitConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJOBJJNMNH_LNKHMLAEOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(::RPG::GameCore::AIDecisionUnitConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJOBJJNMNH_LNKHMLAEOBJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAJAGKKPFLD = ::EJFAHBINDIN* (*)(::RPG::GameCore::AIDecisionUnitConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BAJAGKKPFLD { static constexpr ::std::uintptr_t rva = 0xC3926A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAJAGKKPFLD"; using Fn = Fn_BAJAGKKPFLD; };
    static ::EJFAHBINDIN* BAJAGKKPFLD(::RPG::GameCore::AIDecisionUnitConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJOBJJNMNH_BAJAGKKPFLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(::RPG::GameCore::AIDecisionUnitConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJOBJJNMNH_BAJAGKKPFLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPGOJKLMKLD = ::EJFAHBINDIN* (*)(::RPG::GameCore::AIDecisionUnitConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BPGOJKLMKLD { static constexpr ::std::uintptr_t rva = 0xC392770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGOJKLMKLD"; using Fn = Fn_BPGOJKLMKLD; };
    static ::EJFAHBINDIN* BPGOJKLMKLD(::RPG::GameCore::AIDecisionUnitConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJOBJJNMNH_BPGOJKLMKLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(::RPG::GameCore::AIDecisionUnitConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJOBJJNMNH_BPGOJKLMKLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHJOBJJNMNH) == 0x10, "KHJOBJJNMNH size mismatch");
UNITYSDK_DIAG_POP
