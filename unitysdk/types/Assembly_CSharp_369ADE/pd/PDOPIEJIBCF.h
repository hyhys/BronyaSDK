#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDOPIEJIBCF_CTOR_OFFSET UNITYSDK_OFFSET(0xD1773D0)
#define PDOPIEJIBCF_BCMMIDOLGOP_OFFSET UNITYSDK_OFFSET(0xD1774A0)
#define PDOPIEJIBCF_KHHBMDMCHIP_OFFSET UNITYSDK_OFFSET(0xD177970)
#define PDOPIEJIBCF_JOKEJDCCNMM_OFFSET UNITYSDK_OFFSET(0xD177AC0)
#define PDOPIEJIBCF_HCGAOLBOIKC_OFFSET UNITYSDK_OFFSET(0xD177C30)

namespace offsets {
struct PDOPIEJIBCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80292u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIGADKPEGEF = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1773D0u;
    static constexpr ::std::uintptr_t kRva_BCMMIDOLGOP = 0xD1774A0u;
    static constexpr ::std::uintptr_t kRva_KHHBMDMCHIP = 0xD177970u;
    static constexpr ::std::uintptr_t kRva_JOKEJDCCNMM = 0xD177AC0u;
    static constexpr ::std::uintptr_t kRva_HCGAOLBOIKC = 0xD177C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDOPIEJIBCF_TypeDefinitionIndex = 80292u;
#pragma pack(push, 1)
class PDOPIEJIBCF : public ::Il2CppObject {
public:
    ::Il2CppObject* MIGADKPEGEF; // 0x10
    ::BABNOKHOBCF* FKINCGODJEP; // 0x18
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1773D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNCOPNHONHO* a1, ::BABNOKHOBCF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOPIEJIBCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOPIEJIBCF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCMMIDOLGOP = ::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_BCMMIDOLGOP { static constexpr ::std::uintptr_t rva = 0xD1774A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMMIDOLGOP"; using Fn = Fn_BCMMIDOLGOP; };
    ::System::Boolean BCMMIDOLGOP(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOPIEJIBCF_BCMMIDOLGOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOPIEJIBCF_BCMMIDOLGOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHHBMDMCHIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHHBMDMCHIP { static constexpr ::std::uintptr_t rva = 0xD177970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHHBMDMCHIP"; using Fn = Fn_KHHBMDMCHIP; };
    ::System::Void KHHBMDMCHIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOPIEJIBCF_KHHBMDMCHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOPIEJIBCF_KHHBMDMCHIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOKEJDCCNMM = ::INMMPMDELKE* (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_JOKEJDCCNMM { static constexpr ::std::uintptr_t rva = 0xD177AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKEJDCCNMM"; using Fn = Fn_JOKEJDCCNMM; };
    ::INMMPMDELKE* JOKEJDCCNMM(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOPIEJIBCF_JOKEJDCCNMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOPIEJIBCF_JOKEJDCCNMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCGAOLBOIKC = ::INMMPMDELKE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HCGAOLBOIKC { static constexpr ::std::uintptr_t rva = 0xD177C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCGAOLBOIKC"; using Fn = Fn_HCGAOLBOIKC; };
    ::INMMPMDELKE* HCGAOLBOIKC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOPIEJIBCF_HCGAOLBOIKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOPIEJIBCF_HCGAOLBOIKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDOPIEJIBCF) == 0x28, "PDOPIEJIBCF size mismatch");
static_assert(offsetof(PDOPIEJIBCF, MIGADKPEGEF) == 0x10, "PDOPIEJIBCF.MIGADKPEGEF offset mismatch");
static_assert(offsetof(PDOPIEJIBCF, FKINCGODJEP) == 0x18, "PDOPIEJIBCF.FKINCGODJEP offset mismatch");
static_assert(offsetof(PDOPIEJIBCF, PDENFEFCAGN) == 0x20, "PDOPIEJIBCF.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
