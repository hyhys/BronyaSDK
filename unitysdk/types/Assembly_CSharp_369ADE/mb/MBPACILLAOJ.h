#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bk/BKFOHAKAJLP.h"

#define MBPACILLAOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC89A550)
#define MBPACILLAOJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC89A370)
#define MBPACILLAOJ_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0xC89A440)
#define MBPACILLAOJ_HOCLBMDNEEN_OFFSET UNITYSDK_OFFSET(0xC89A490)
#define MBPACILLAOJ_PLAYKAFKAUSE_B_2_0_OFFSET UNITYSDK_OFFSET(0xC89A5A0)

namespace offsets {
struct MBPACILLAOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82316u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89A550u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC89A370u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0xC89A440u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
    static constexpr ::std::uintptr_t kRva_HOCLBMDNEEN = 0xC89A490u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayKafkaUse_b_u_2_0 = 0xC89A5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBPACILLAOJ_TypeDefinitionIndex = 82316u;
#pragma pack(push, 1)
class MBPACILLAOJ : public ::BKFOHAKAJLP {
public:
    using u_u_c_u_DisplayClass2_0 = ::MBPACILLAOJ__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPACILLAOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPACILLAOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MBPACILLAOJ* (*)(::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC89A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MBPACILLAOJ* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPACILLAOJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBPACILLAOJ* (*)(::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPACILLAOJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0xC89A440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPACILLAOJ_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPACILLAOJ_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HOCLBMDNEEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOCLBMDNEEN { static constexpr ::std::uintptr_t rva = 0xC89A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCLBMDNEEN"; using Fn = Fn_HOCLBMDNEEN; };
    ::System::Void HOCLBMDNEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPACILLAOJ_HOCLBMDNEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPACILLAOJ_HOCLBMDNEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayKafkaUse_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayKafkaUse_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC89A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayKafkaUse>b__2_0"; using Fn = Fn_u_u_PlayKafkaUse_b_u_2_0; };
    ::System::Void u_u_PlayKafkaUse_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPACILLAOJ_PLAYKAFKAUSE_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPACILLAOJ_PLAYKAFKAUSE_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBPACILLAOJ) == 0x28, "MBPACILLAOJ size mismatch");
UNITYSDK_DIAG_POP
