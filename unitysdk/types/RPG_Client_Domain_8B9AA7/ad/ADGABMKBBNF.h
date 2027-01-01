#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/di/DIGCDGKOBMK.h"

#define ADGABMKBBNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FF7E0)
#define ADGABMKBBNF_MMEOMCINFOG_OFFSET UNITYSDK_OFFSET(0x1E4FF800)
#define ADGABMKBBNF_CHKLNMLBIPL_OFFSET UNITYSDK_OFFSET(0x1E4FFC10)
#define ADGABMKBBNF_HDDHHHKMKEI_OFFSET UNITYSDK_OFFSET(0x1E500070)
#define ADGABMKBBNF_NEDHFMFNOHM_OFFSET UNITYSDK_OFFSET(0x1E5005B0)
#define ADGABMKBBNF_LICNAMFLEPK_OFFSET UNITYSDK_OFFSET(0x1E5006E0)

namespace offsets {
struct ADGABMKBBNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COEKHGCEFMG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4FF7E0u;
    static constexpr ::std::uintptr_t kRva_MMEOMCINFOG = 0x1E4FF800u;
    static constexpr ::std::uintptr_t kRva_CHKLNMLBIPL = 0x1E4FFC10u;
    static constexpr ::std::uintptr_t kRva_HDDHHHKMKEI = 0x1E500070u;
    static constexpr ::std::uintptr_t kRva_NEDHFMFNOHM = 0x1E5005B0u;
    static constexpr ::std::uintptr_t kRva_LICNAMFLEPK = 0x1E5006E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADGABMKBBNF_TypeDefinitionIndex = 43406u;
#pragma pack(push, 1)
class ADGABMKBBNF : public ::DIGCDGKOBMK {
public:
    ::Il2CppObject* COEKHGCEFMG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4FF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADGABMKBBNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADGABMKBBNF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMEOMCINFOG = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MMEOMCINFOG { static constexpr ::std::uintptr_t rva = 0x1E4FF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMEOMCINFOG"; using Fn = Fn_MMEOMCINFOG; };
    ::System::Int32 MMEOMCINFOG(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADGABMKBBNF_MMEOMCINFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADGABMKBBNF_MMEOMCINFOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHKLNMLBIPL = ::System::Void (*)(void*, ::FIBKHDABPHD*, ::NKIJFPHFJCO*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_CHKLNMLBIPL { static constexpr ::std::uintptr_t rva = 0x1E4FFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKLNMLBIPL"; using Fn = Fn_CHKLNMLBIPL; };
    ::System::Void CHKLNMLBIPL(::FIBKHDABPHD* a1, ::NKIJFPHFJCO* a2, ::Il2CppObject** a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADGABMKBBNF_CHKLNMLBIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIBKHDABPHD*, ::NKIJFPHFJCO*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADGABMKBBNF_CHKLNMLBIPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HDDHHHKMKEI = ::System::Void (*)(void*, ::NKIJFPHFJCO*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_HDDHHHKMKEI { static constexpr ::std::uintptr_t rva = 0x1E500070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDDHHHKMKEI"; using Fn = Fn_HDDHHHKMKEI; };
    ::System::Void HDDHHHKMKEI(::NKIJFPHFJCO* a1, ::Il2CppObject** a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADGABMKBBNF_HDDHHHKMKEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADGABMKBBNF_HDDHHHKMKEI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NEDHFMFNOHM = ::System::Boolean (*)(void*, ::FIBKHDABPHD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NEDHFMFNOHM { static constexpr ::std::uintptr_t rva = 0x1E5005B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDHFMFNOHM"; using Fn = Fn_NEDHFMFNOHM; };
    ::System::Boolean NEDHFMFNOHM(::FIBKHDABPHD* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADGABMKBBNF_NEDHFMFNOHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FIBKHDABPHD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADGABMKBBNF_NEDHFMFNOHM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LICNAMFLEPK = ::System::Boolean (*)(void*, ::FIBKHDABPHD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LICNAMFLEPK { static constexpr ::std::uintptr_t rva = 0x1E5006E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICNAMFLEPK"; using Fn = Fn_LICNAMFLEPK; };
    ::System::Boolean LICNAMFLEPK(::FIBKHDABPHD* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADGABMKBBNF_LICNAMFLEPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FIBKHDABPHD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADGABMKBBNF_LICNAMFLEPK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADGABMKBBNF) == 0x20, "ADGABMKBBNF size mismatch");
static_assert(offsetof(ADGABMKBBNF, COEKHGCEFMG) == 0x18, "ADGABMKBBNF.COEKHGCEFMG offset mismatch");
UNITYSDK_DIAG_POP
