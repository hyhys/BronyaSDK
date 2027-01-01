#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKCDGPCNDNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8142A0)
#define BKCDGPCNDNN_GMCFMKCBCBN_OFFSET UNITYSDK_OFFSET(0xC8142B0)
#define BKCDGPCNDNN_AGCMADLIKOJ_OFFSET UNITYSDK_OFFSET(0xC814330)

namespace offsets {
struct BKCDGPCNDNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84836u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8142A0u;
    static constexpr ::std::uintptr_t kRva_GMCFMKCBCBN = 0xC8142B0u;
    static constexpr int kSlot_GMCFMKCBCBN = 4;
    static constexpr ::std::uintptr_t kRva_AGCMADLIKOJ = 0xC814330u;
    static constexpr int kSlot_AGCMADLIKOJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKCDGPCNDNN_TypeDefinitionIndex = 84836u;
#pragma pack(push, 1)
class BKCDGPCNDNN : public ::Il2CppObject {
public:
    using m_IterateTalentPathIDs_d_u_3 = ::BKCDGPCNDNN__m_IterateTalentPathIDs_d_u_3;
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x10
    ::NKFJNBDNEJA* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::NKFJNBDNEJA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8142A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::NKFJNBDNEJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCDGPCNDNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::NKFJNBDNEJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCDGPCNDNN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMCFMKCBCBN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GMCFMKCBCBN { static constexpr ::std::uintptr_t rva = 0xC8142B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GMCFMKCBCBN"; using Fn = Fn_GMCFMKCBCBN; };
    ::Il2CppObject* GMCFMKCBCBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCDGPCNDNN_GMCFMKCBCBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCDGPCNDNN_GMCFMKCBCBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GMCFMKCBCBN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AGCMADLIKOJ = ::KNHCNPDALBB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGCMADLIKOJ { static constexpr ::std::uintptr_t rva = 0xC814330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGCMADLIKOJ"; using Fn = Fn_AGCMADLIKOJ; };
    ::KNHCNPDALBB* AGCMADLIKOJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCDGPCNDNN_AGCMADLIKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHCNPDALBB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCDGPCNDNN_AGCMADLIKOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNHCNPDALBB* CallVirtual_AGCMADLIKOJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KNHCNPDALBB*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKCDGPCNDNN) == 0x20, "BKCDGPCNDNN size mismatch");
static_assert(offsetof(BKCDGPCNDNN, OMLAHOMDEID) == 0x10, "BKCDGPCNDNN.OMLAHOMDEID offset mismatch");
static_assert(offsetof(BKCDGPCNDNN, CEFLLELKFOP) == 0x18, "BKCDGPCNDNN.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
