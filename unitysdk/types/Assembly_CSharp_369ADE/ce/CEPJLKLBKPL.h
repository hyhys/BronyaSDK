#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"

#define CEPJLKLBKPL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD64910)
#define CEPJLKLBKPL_NLPBKFAGFGA_OFFSET UNITYSDK_OFFSET(0xDD649A0)
#define CEPJLKLBKPL_PLOCFDOAIMG_OFFSET UNITYSDK_OFFSET(0xDD64A00)
#define CEPJLKLBKPL_PPENAJCONBD_OFFSET UNITYSDK_OFFSET(0xDD64B30)
#define CEPJLKLBKPL_OEEEMAOHNEP_OFFSET UNITYSDK_OFFSET(0xDD64C10)

namespace offsets {
struct CEPJLKLBKPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79246u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD64910u;
    static constexpr ::std::uintptr_t kRva_NLPBKFAGFGA = 0xDD649A0u;
    static constexpr ::std::uintptr_t kRva_PLOCFDOAIMG = 0xDD64A00u;
    static constexpr ::std::uintptr_t kRva_PPENAJCONBD = 0xDD64B30u;
    static constexpr ::std::uintptr_t kRva_OEEEMAOHNEP = 0xDD64C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEPJLKLBKPL_TypeDefinitionIndex = 79246u;
#pragma pack(push, 1)
class CEPJLKLBKPL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::CEPJLKLBKPL__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::CEPJLKLBKPL__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::CEPJLKLBKPL__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::Pet::IPet* (*)(::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD64910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Pet::IPet* BPLPBPMEODA(::RPG::Client::Pet::PetIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NLPBKFAGFGA = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLPBKFAGFGA { static constexpr ::std::uintptr_t rva = 0xDD649A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPBKFAGFGA"; using Fn = Fn_NLPBKFAGFGA; };
    static ::System::Void NLPBKFAGFGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_NLPBKFAGFGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_NLPBKFAGFGA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PLOCFDOAIMG = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLOCFDOAIMG { static constexpr ::std::uintptr_t rva = 0xDD64A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOCFDOAIMG"; using Fn = Fn_PLOCFDOAIMG; };
    static ::System::Void PLOCFDOAIMG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_PLOCFDOAIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_PLOCFDOAIMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PPENAJCONBD = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PPENAJCONBD { static constexpr ::std::uintptr_t rva = 0xDD64B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPENAJCONBD"; using Fn = Fn_PPENAJCONBD; };
    static ::System::Boolean PPENAJCONBD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_PPENAJCONBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_PPENAJCONBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OEEEMAOHNEP = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OEEEMAOHNEP { static constexpr ::std::uintptr_t rva = 0xDD64C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEEMAOHNEP"; using Fn = Fn_OEEEMAOHNEP; };
    static ::System::Boolean OEEEMAOHNEP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_OEEEMAOHNEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_OEEEMAOHNEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEPJLKLBKPL) == 0x10, "CEPJLKLBKPL size mismatch");
UNITYSDK_DIAG_POP
