#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNKDKMBKFHC_INMALKIGCFC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD5E4C0)
#define NNKDKMBKFHC_INMALKIGCFC_CONNPKAOCPE_OFFSET UNITYSDK_OFFSET(0xCD5E520)
#define NNKDKMBKFHC_INMALKIGCFC_HPOGLCMIMFJ_OFFSET UNITYSDK_OFFSET(0xCD60520)

namespace offsets {
struct NNKDKMBKFHC__INMALKIGCFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55806u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKOABIGIOBO = 0x10u;
    static constexpr ::std::size_t kField_EMOEIFLJAFL = 0x18u;
    static constexpr ::std::size_t kField_CILHMIAGAOD = 0x1Cu;
    static constexpr ::std::size_t kField_HLBPJNACGAC = 0x20u;
    static constexpr ::std::size_t kField_NIKGKKBBFDA = 0x21u;
    static constexpr ::std::size_t kField_NCMNOKLKKIO = 0x24u;
    static constexpr ::std::size_t kField_KIOHFFKHFDN = 0x28u;
    static constexpr ::std::size_t kField_JDMPBICECHA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD5E4C0u;
    static constexpr ::std::uintptr_t kRva_CONNPKAOCPE = 0xCD5E520u;
    static constexpr ::std::uintptr_t kRva_HPOGLCMIMFJ = 0xCD60520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKDKMBKFHC__INMALKIGCFC_TypeDefinitionIndex = 55806u;
#pragma pack(push, 1)
class NNKDKMBKFHC__INMALKIGCFC : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* IKOABIGIOBO; // 0x10
    ::System::Int32 EMOEIFLJAFL; // 0x18
    ::System::Single CILHMIAGAOD; // 0x1C
    ::System::Boolean HLBPJNACGAC; // 0x20
    ::System::Boolean NIKGKKBBFDA; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 NCMNOKLKKIO; // 0x24
    ::System::Single KIOHFFKHFDN; // 0x28
    ::System::Single JDMPBICECHA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD5E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKDKMBKFHC_INMALKIGCFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKDKMBKFHC_INMALKIGCFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CONNPKAOCPE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CONNPKAOCPE { static constexpr ::std::uintptr_t rva = 0xCD5E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONNPKAOCPE"; using Fn = Fn_CONNPKAOCPE; };
    ::System::Void CONNPKAOCPE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKDKMBKFHC_INMALKIGCFC_CONNPKAOCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKDKMBKFHC_INMALKIGCFC_CONNPKAOCPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPOGLCMIMFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPOGLCMIMFJ { static constexpr ::std::uintptr_t rva = 0xCD60520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPOGLCMIMFJ"; using Fn = Fn_HPOGLCMIMFJ; };
    ::System::Void HPOGLCMIMFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKDKMBKFHC_INMALKIGCFC_HPOGLCMIMFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKDKMBKFHC_INMALKIGCFC_HPOGLCMIMFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNKDKMBKFHC__INMALKIGCFC) == 0x30, "NNKDKMBKFHC__INMALKIGCFC size mismatch");
static_assert(offsetof(NNKDKMBKFHC__INMALKIGCFC, IKOABIGIOBO) == 0x10, "NNKDKMBKFHC__INMALKIGCFC.IKOABIGIOBO offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__INMALKIGCFC, EMOEIFLJAFL) == 0x18, "NNKDKMBKFHC__INMALKIGCFC.EMOEIFLJAFL offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__INMALKIGCFC, CILHMIAGAOD) == 0x1C, "NNKDKMBKFHC__INMALKIGCFC.CILHMIAGAOD offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__INMALKIGCFC, HLBPJNACGAC) == 0x20, "NNKDKMBKFHC__INMALKIGCFC.HLBPJNACGAC offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__INMALKIGCFC, NIKGKKBBFDA) == 0x21, "NNKDKMBKFHC__INMALKIGCFC.NIKGKKBBFDA offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__INMALKIGCFC, NCMNOKLKKIO) == 0x24, "NNKDKMBKFHC__INMALKIGCFC.NCMNOKLKKIO offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__INMALKIGCFC, KIOHFFKHFDN) == 0x28, "NNKDKMBKFHC__INMALKIGCFC.KIOHFFKHFDN offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__INMALKIGCFC, JDMPBICECHA) == 0x2C, "NNKDKMBKFHC__INMALKIGCFC.JDMPBICECHA offset mismatch");
UNITYSDK_DIAG_POP
