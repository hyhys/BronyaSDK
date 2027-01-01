#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKACLCFEGIB_JPEEKAAOCHI_OFFSET UNITYSDK_OFFSET(0x3ECCE40)

namespace offsets {
struct NKACLCFEGIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43798u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDKPCNBCGEG = 0x0u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x8u;
    static constexpr ::std::size_t kField_NHFEONAOPCM = 0x10u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x18u;
    static constexpr ::std::size_t kField_BIEPFFBBJHG = 0x1Cu;
    static constexpr ::std::size_t kField_BCALDKFLCDG = 0x20u;
    static constexpr ::std::size_t kField_GACNBJONJHG = 0x28u;
    static constexpr ::std::uintptr_t kRva_JPEEKAAOCHI = 0x3ECCE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKACLCFEGIB_TypeDefinitionIndex = 43798u;
#pragma pack(push, 1)
struct NKACLCFEGIB {
    ::System::UInt32 FDKPCNBCGEG; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::UInt32>* BEGKIKOGEOD; // 0x8
    ::Il2CppArray<::System::UInt32>* NHFEONAOPCM; // 0x10
    ::System::UInt32 MNAKIEOGPDK; // 0x18
    ::System::UInt32 BIEPFFBBJHG; // 0x1C
    ::System::Boolean BCALDKFLCDG; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::NPGCEFKJOIN*>* GACNBJONJHG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JPEEKAAOCHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPEEKAAOCHI { static constexpr ::std::uintptr_t rva = 0x3ECCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEEKAAOCHI"; using Fn = Fn_JPEEKAAOCHI; };
    ::System::Void JPEEKAAOCHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKACLCFEGIB_JPEEKAAOCHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKACLCFEGIB_JPEEKAAOCHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKACLCFEGIB) == 0x30, "NKACLCFEGIB size mismatch");
static_assert(offsetof(NKACLCFEGIB, FDKPCNBCGEG) == 0x0, "NKACLCFEGIB.FDKPCNBCGEG offset mismatch");
static_assert(offsetof(NKACLCFEGIB, BEGKIKOGEOD) == 0x8, "NKACLCFEGIB.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(NKACLCFEGIB, NHFEONAOPCM) == 0x10, "NKACLCFEGIB.NHFEONAOPCM offset mismatch");
static_assert(offsetof(NKACLCFEGIB, MNAKIEOGPDK) == 0x18, "NKACLCFEGIB.MNAKIEOGPDK offset mismatch");
static_assert(offsetof(NKACLCFEGIB, BIEPFFBBJHG) == 0x1C, "NKACLCFEGIB.BIEPFFBBJHG offset mismatch");
static_assert(offsetof(NKACLCFEGIB, BCALDKFLCDG) == 0x20, "NKACLCFEGIB.BCALDKFLCDG offset mismatch");
static_assert(offsetof(NKACLCFEGIB, GACNBJONJHG) == 0x28, "NKACLCFEGIB.GACNBJONJHG offset mismatch");
UNITYSDK_DIAG_POP
