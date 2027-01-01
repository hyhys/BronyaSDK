#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIMLMBBNIKH_EBFOHGMMHKL_OFFSET UNITYSDK_OFFSET(0xC107730)
#define JIMLMBBNIKH_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC1077B0)
#define JIMLMBBNIKH_LMNHLKKONPD_OFFSET UNITYSDK_OFFSET(0xC107B40)
#define JIMLMBBNIKH_OFGCNINHECD_OFFSET UNITYSDK_OFFSET(0xC107CC0)

namespace offsets {
struct JIMLMBBNIKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70385u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EBFOHGMMHKL = 0xC107730u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xC1077B0u;
    static constexpr ::std::uintptr_t kRva_LMNHLKKONPD = 0xC107B40u;
    static constexpr ::std::uintptr_t kRva_OFGCNINHECD = 0xC107CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIMLMBBNIKH_TypeDefinitionIndex = 70385u;
#pragma pack(push, 1)
class JIMLMBBNIKH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EBFOHGMMHKL = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EBFOHGMMHKL { static constexpr ::std::uintptr_t rva = 0xC107730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBFOHGMMHKL"; using Fn = Fn_EBFOHGMMHKL; };
    static ::Il2CppObject* EBFOHGMMHKL(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIMLMBBNIKH_EBFOHGMMHKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIMLMBBNIKH_EBFOHGMMHKL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::Il2CppObject* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xC1077B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::Il2CppObject* FPKLDCGAJGP(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIMLMBBNIKH_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIMLMBBNIKH_FPKLDCGAJGP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LMNHLKKONPD = ::System::Type* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_LMNHLKKONPD { static constexpr ::std::uintptr_t rva = 0xC107B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNHLKKONPD"; using Fn = Fn_LMNHLKKONPD; };
    static ::System::Type* LMNHLKKONPD(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIMLMBBNIKH_LMNHLKKONPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIMLMBBNIKH_LMNHLKKONPD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OFGCNINHECD = ::System::Void (*)(::Il2CppObject*, ::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFGCNINHECD { static constexpr ::std::uintptr_t rva = 0xC107CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGCNINHECD"; using Fn = Fn_OFGCNINHECD; };
    static ::System::Void OFGCNINHECD(::Il2CppObject* a1, ::System::Reflection::MemberInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIMLMBBNIKH_OFGCNINHECD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIMLMBBNIKH_OFGCNINHECD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIMLMBBNIKH) == 0x10, "JIMLMBBNIKH size mismatch");
UNITYSDK_DIAG_POP
