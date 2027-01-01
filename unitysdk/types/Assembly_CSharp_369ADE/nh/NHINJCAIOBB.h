#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHINJCAIOBB_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xCC4CDE0)
#define NHINJCAIOBB_IMDIPEEEEKB_OFFSET UNITYSDK_OFFSET(0xCC4CFA0)
#define NHINJCAIOBB_AJBGDHMMNDM_OFFSET UNITYSDK_OFFSET(0xCC4D020)
#define NHINJCAIOBB_ENFNFCFPMDB_OFFSET UNITYSDK_OFFSET(0xCC4D380)

namespace offsets {
struct NHINJCAIOBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xCC4CDE0u;
    static constexpr ::std::uintptr_t kRva_IMDIPEEEEKB = 0xCC4CFA0u;
    static constexpr ::std::uintptr_t kRva_AJBGDHMMNDM = 0xCC4D020u;
    static constexpr ::std::uintptr_t kRva_ENFNFCFPMDB = 0xCC4D380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHINJCAIOBB_TypeDefinitionIndex = 63083u;
#pragma pack(push, 1)
class NHINJCAIOBB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHJNHDOJDDP = ::JAIGIPGEHBL* (*)(::JPFJJLEPGBC*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xCC4CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::JAIGIPGEHBL* KHJNHDOJDDP(::JPFJJLEPGBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHINJCAIOBB_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAIGIPGEHBL* (*)(::JPFJJLEPGBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHINJCAIOBB_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IMDIPEEEEKB = ::System::Boolean (*)(::JPFJJLEPGBC*, const ::MethodInfo*);
    struct Hook_IMDIPEEEEKB { static constexpr ::std::uintptr_t rva = 0xCC4CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMDIPEEEEKB"; using Fn = Fn_IMDIPEEEEKB; };
    static ::System::Boolean IMDIPEEEEKB(::JPFJJLEPGBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHINJCAIOBB_IMDIPEEEEKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JPFJJLEPGBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHINJCAIOBB_IMDIPEEEEKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AJBGDHMMNDM = ::System::Void (*)(::JPFJJLEPGBC*, ::JAIGIPGEHBL*, const ::MethodInfo*);
    struct Hook_AJBGDHMMNDM { static constexpr ::std::uintptr_t rva = 0xCC4D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBGDHMMNDM"; using Fn = Fn_AJBGDHMMNDM; };
    static ::System::Void AJBGDHMMNDM(::JPFJJLEPGBC* a1, ::JAIGIPGEHBL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHINJCAIOBB_AJBGDHMMNDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JPFJJLEPGBC*, ::JAIGIPGEHBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHINJCAIOBB_AJBGDHMMNDM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ENFNFCFPMDB = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ENFNFCFPMDB { static constexpr ::std::uintptr_t rva = 0xCC4D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFNFCFPMDB"; using Fn = Fn_ENFNFCFPMDB; };
    static ::Il2CppArray<::System::String*>* ENFNFCFPMDB(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHINJCAIOBB_ENFNFCFPMDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHINJCAIOBB_ENFNFCFPMDB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHINJCAIOBB) == 0x10, "NHINJCAIOBB size mismatch");
UNITYSDK_DIAG_POP
