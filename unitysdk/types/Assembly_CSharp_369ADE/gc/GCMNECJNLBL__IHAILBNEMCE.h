#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMNECJNLBL_IHAILBNEMCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1740D160)
#define GCMNECJNLBL_IHAILBNEMCE_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1740CD90)
#define GCMNECJNLBL_IHAILBNEMCE_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x17403A30)
#define GCMNECJNLBL_IHAILBNEMCE_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x17404E60)
#define GCMNECJNLBL_IHAILBNEMCE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1740CEA0)

namespace offsets {
struct GCMNECJNLBL__IHAILBNEMCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51150u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JPIOMJKGNOC = 0x567B0u;
    static constexpr ::std::uint32_t kStatic_JDICEOFMLDK = 0x567B8u;
    static constexpr ::std::uint32_t kStatic_PILENEALLFH = 0x12AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1740D160u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1740CD90u;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0x17403A30u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0x17404E60u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1740CEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMNECJNLBL__IHAILBNEMCE_TypeDefinitionIndex = 51150u;
#pragma pack(push, 1)
class GCMNECJNLBL__IHAILBNEMCE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::GCMNECJNLBL__OGLFHPPAJEJ*>** StaticGet_JPIOMJKGNOC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::GCMNECJNLBL__OGLFHPPAJEJ*>**>(::Il2CppClass::GetStaticFieldFromIndex(GCMNECJNLBL__IHAILBNEMCE_TypeDefinitionIndex, 0x567B0u));
    }
    [[nodiscard]] static ::Il2CppList<::GCMNECJNLBL__OGLFHPPAJEJ*>** StaticGet_JDICEOFMLDK() noexcept {
        return reinterpret_cast<::Il2CppList<::GCMNECJNLBL__OGLFHPPAJEJ*>**>(::Il2CppClass::GetStaticFieldFromIndex(GCMNECJNLBL__IHAILBNEMCE_TypeDefinitionIndex, 0x567B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PILENEALLFH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GCMNECJNLBL__IHAILBNEMCE_TypeDefinitionIndex, 0x12AB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1740D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_IHAILBNEMCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_IHAILBNEMCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::GCMNECJNLBL__LHEBMJFDNLM* (*)(const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1740CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::GCMNECJNLBL__LHEBMJFDNLM* HKEPJLDBGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_IHAILBNEMCE_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCMNECJNLBL__LHEBMJFDNLM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_IHAILBNEMCE_HKEPJLDBGIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EGKNKHEANAN = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0x17403A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    static ::System::Int32 EGKNKHEANAN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_IHAILBNEMCE_EGKNKHEANAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_IHAILBNEMCE_EGKNKHEANAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0x17404E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    static ::System::Void KAOLPGACCID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_IHAILBNEMCE_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_IHAILBNEMCE_KAOLPGACCID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1740CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    static ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_IHAILBNEMCE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_IHAILBNEMCE_JLANKNHFKCN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMNECJNLBL__IHAILBNEMCE) == 0x10, "GCMNECJNLBL__IHAILBNEMCE size mismatch");
UNITYSDK_DIAG_POP
