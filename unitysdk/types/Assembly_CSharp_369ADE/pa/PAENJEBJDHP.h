#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAENJEBJDHP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D6690)
#define PAENJEBJDHP_DKFDHCPFNEM_OFFSET UNITYSDK_OFFSET(0xD0D50E0)
#define PAENJEBJDHP_BMONOFIOBBB_OFFSET UNITYSDK_OFFSET(0xD0D5450)
#define PAENJEBJDHP_AEPHPMBKAMI_OFFSET UNITYSDK_OFFSET(0xD0D56C0)
#define PAENJEBJDHP_NJHOBHEFDAD_OFFSET UNITYSDK_OFFSET(0xD0D5D50)

namespace offsets {
struct PAENJEBJDHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D6690u;
    static constexpr ::std::uintptr_t kRva_DKFDHCPFNEM = 0xD0D50E0u;
    static constexpr ::std::uintptr_t kRva_BMONOFIOBBB = 0xD0D5450u;
    static constexpr ::std::uintptr_t kRva_AEPHPMBKAMI = 0xD0D56C0u;
    static constexpr ::std::uintptr_t kRva_NJHOBHEFDAD = 0xD0D5D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAENJEBJDHP_TypeDefinitionIndex = 87698u;
#pragma pack(push, 1)
class PAENJEBJDHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAENJEBJDHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAENJEBJDHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKFDHCPFNEM = ::Il2CppDictionary<::System::UInt32, ::KPLKBOJIIGP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DKFDHCPFNEM { static constexpr ::std::uintptr_t rva = 0xD0D50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFDHCPFNEM"; using Fn = Fn_DKFDHCPFNEM; };
    ::Il2CppDictionary<::System::UInt32, ::KPLKBOJIIGP*>* DKFDHCPFNEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAENJEBJDHP_DKFDHCPFNEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::KPLKBOJIIGP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAENJEBJDHP_DKFDHCPFNEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMONOFIOBBB = ::Il2CppDictionary<::System::UInt32, ::NCCNMHCDLMH*>* (*)(const ::MethodInfo*);
    struct Hook_BMONOFIOBBB { static constexpr ::std::uintptr_t rva = 0xD0D5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMONOFIOBBB"; using Fn = Fn_BMONOFIOBBB; };
    static ::Il2CppDictionary<::System::UInt32, ::NCCNMHCDLMH*>* BMONOFIOBBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAENJEBJDHP_BMONOFIOBBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::NCCNMHCDLMH*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAENJEBJDHP_BMONOFIOBBB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AEPHPMBKAMI = ::Il2CppList<::CDFAAHIAACD*>* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AEPHPMBKAMI { static constexpr ::std::uintptr_t rva = 0xD0D56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPHPMBKAMI"; using Fn = Fn_AEPHPMBKAMI; };
    static ::Il2CppList<::CDFAAHIAACD*>* AEPHPMBKAMI(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAENJEBJDHP_AEPHPMBKAMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CDFAAHIAACD*>* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAENJEBJDHP_AEPHPMBKAMI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NJHOBHEFDAD = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::CDFAAHIAACD*>**, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_NJHOBHEFDAD { static constexpr ::std::uintptr_t rva = 0xD0D5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHOBHEFDAD"; using Fn = Fn_NJHOBHEFDAD; };
    static ::System::Void NJHOBHEFDAD(::Il2CppObject* a1, ::Il2CppList<::CDFAAHIAACD*>** a2, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAENJEBJDHP_NJHOBHEFDAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::CDFAAHIAACD*>**, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAENJEBJDHP_NJHOBHEFDAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAENJEBJDHP) == 0x10, "PAENJEBJDHP size mismatch");
UNITYSDK_DIAG_POP
