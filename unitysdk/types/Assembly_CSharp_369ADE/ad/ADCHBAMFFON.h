#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gj/GJMPEIGLHJK.h"

#define ADCHBAMFFON_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEA210)
#define ADCHBAMFFON_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBAE9890)
#define ADCHBAMFFON_CKEBKFPIDPH_OFFSET UNITYSDK_OFFSET(0xBAE98D0)
#define ADCHBAMFFON_MBOMCAFOBEG_OFFSET UNITYSDK_OFFSET(0xBAE9F10)

namespace offsets {
struct ADCHBAMFFON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55858u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEA210u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBAE9890u;
    static constexpr ::std::uintptr_t kRva_CKEBKFPIDPH = 0xBAE98D0u;
    static constexpr ::std::uintptr_t kRva_MBOMCAFOBEG = 0xBAE9F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADCHBAMFFON_TypeDefinitionIndex = 55858u;
#pragma pack(push, 1)
class ADCHBAMFFON : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADCHBAMFFON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADCHBAMFFON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBAE9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADCHBAMFFON_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADCHBAMFFON_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKEBKFPIDPH = ::System::Void (*)(::System::UInt32, ::System::Int32, ::GJMPEIGLHJK, ::System::UInt32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CKEBKFPIDPH { static constexpr ::std::uintptr_t rva = 0xBAE98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKEBKFPIDPH"; using Fn = Fn_CKEBKFPIDPH; };
    static ::System::Void CKEBKFPIDPH(::System::UInt32 a1, ::System::Int32 a2, ::GJMPEIGLHJK a3, ::System::UInt32* a4, ::System::Int32* a5, ::System::UInt32* a6, ::System::UInt32* a7, ::Il2CppArray<::System::UInt32>** a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADCHBAMFFON_CKEBKFPIDPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Int32, ::GJMPEIGLHJK, ::System::UInt32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADCHBAMFFON_CKEBKFPIDPH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_MBOMCAFOBEG = ::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::System::UInt32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MBOMCAFOBEG { static constexpr ::std::uintptr_t rva = 0xBAE9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBOMCAFOBEG"; using Fn = Fn_MBOMCAFOBEG; };
    static ::System::Boolean MBOMCAFOBEG(::System::UInt32 a1, ::Il2CppObject* a2, ::System::UInt32* a3, ::System::Int32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::Il2CppArray<::System::UInt32>** a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADCHBAMFFON_MBOMCAFOBEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::System::UInt32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADCHBAMFFON_MBOMCAFOBEG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADCHBAMFFON) == 0x10, "ADCHBAMFFON size mismatch");
UNITYSDK_DIAG_POP
