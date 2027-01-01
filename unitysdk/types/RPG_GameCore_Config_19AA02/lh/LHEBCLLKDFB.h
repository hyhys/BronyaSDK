#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHEBCLLKDFB_EJDOLLILIMM_OFFSET UNITYSDK_OFFSET(0x1F17B970)
#define LHEBCLLKDFB_BFNIAGIOOAI_OFFSET UNITYSDK_OFFSET(0x1F17B9A0)
#define LHEBCLLKDFB_LFANOJFAEDL_OFFSET UNITYSDK_OFFSET(0x1F17BA20)

namespace offsets {
struct LHEBCLLKDFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CEOMOMFGGNF = 0x4710u;
    static constexpr ::std::uintptr_t kRva_EJDOLLILIMM = 0x1F17B970u;
    static constexpr ::std::uintptr_t kRva_BFNIAGIOOAI = 0x1F17B9A0u;
    static constexpr ::std::uintptr_t kRva_LFANOJFAEDL = 0x1F17BA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHEBCLLKDFB_TypeDefinitionIndex = 11117u;
#pragma pack(push, 1)
class LHEBCLLKDFB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KBOGKMCJGAO** StaticGet_CEOMOMFGGNF() noexcept {
        return reinterpret_cast<::KBOGKMCJGAO**>(::Il2CppClass::GetStaticFieldFromIndex(LHEBCLLKDFB_TypeDefinitionIndex, 0x4710u));
    }
    using Fn_EJDOLLILIMM = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_EJDOLLILIMM { static constexpr ::std::uintptr_t rva = 0x1F17B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDOLLILIMM"; using Fn = Fn_EJDOLLILIMM; };
    static ::System::String* EJDOLLILIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEBCLLKDFB_EJDOLLILIMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEBCLLKDFB_EJDOLLILIMM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BFNIAGIOOAI = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BFNIAGIOOAI { static constexpr ::std::uintptr_t rva = 0x1F17B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFNIAGIOOAI"; using Fn = Fn_BFNIAGIOOAI; };
    static ::System::String* BFNIAGIOOAI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEBCLLKDFB_BFNIAGIOOAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEBCLLKDFB_BFNIAGIOOAI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFANOJFAEDL = ::FCOEMCEDLNL* (*)(::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_LFANOJFAEDL { static constexpr ::std::uintptr_t rva = 0x1F17BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFANOJFAEDL"; using Fn = Fn_LFANOJFAEDL; };
    static ::FCOEMCEDLNL* LFANOJFAEDL(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHEBCLLKDFB_LFANOJFAEDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCOEMCEDLNL* (*)(::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHEBCLLKDFB_LFANOJFAEDL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHEBCLLKDFB) == 0x10, "LHEBCLLKDFB size mismatch");
UNITYSDK_DIAG_POP
