#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJCHKDLALDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5998B0)
#define CJCHKDLALDN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E5998C0)
#define CJCHKDLALDN_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E599F80)
#define CJCHKDLALDN_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E59A030)

namespace offsets {
struct CJCHKDLALDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37868u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDLHCIHGLFI = 0x10u;
    static constexpr ::std::size_t kField_PFOJIHKJACM = 0x18u;
    static constexpr ::std::size_t kField_EBMNJMIKNPP = 0x20u;
    static constexpr ::std::size_t kField_HEFLHPGKLCI = 0x28u;
    static constexpr ::std::size_t kField_PEGNLFICABO = 0x30u;
    static constexpr ::std::size_t kField_JDGGFABIPDF = 0x38u;
    static constexpr ::std::size_t kField_CADHBHHCKPO = 0x3Cu;
    static constexpr ::std::size_t kField_LELKJHMIKFK = 0x40u;
    static constexpr ::std::size_t kField_OCLBMMNNMFC = 0x41u;
    static constexpr ::std::size_t kField_GMCAHOPDHLI = 0x44u;
    static constexpr ::std::size_t kField_HDCIIEFCMFA = 0x48u;
    static constexpr ::std::size_t kField_EECIJBLGLNG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5998B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E5998C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E599F80u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E59A030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJCHKDLALDN_TypeDefinitionIndex = 37868u;
#pragma pack(push, 1)
class CJCHKDLALDN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* IDLHCIHGLFI; // 0x10
    ::Il2CppList<::System::UInt32>* PFOJIHKJACM; // 0x18
    ::System::String* EBMNJMIKNPP; // 0x20
    ::System::String* HEFLHPGKLCI; // 0x28
    ::System::String* PEGNLFICABO; // 0x30
    ::System::UInt32 JDGGFABIPDF; // 0x38
    ::System::Int32 CADHBHHCKPO; // 0x3C
    ::System::Boolean LELKJHMIKFK; // 0x40
    ::System::Boolean OCLBMMNNMFC; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 GMCAHOPDHLI; // 0x44
    ::System::UInt32 HDCIIEFCMFA; // 0x48
    ::System::UInt32 EECIJBLGLNG; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5998B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCHKDLALDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCHKDLALDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E5998C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCHKDLALDN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCHKDLALDN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::CJCHKDLALDN*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E599F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::CJCHKDLALDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCHKDLALDN_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJCHKDLALDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCHKDLALDN_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::JIHILNOBAPH*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E59A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::JIHILNOBAPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCHKDLALDN_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIHILNOBAPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCHKDLALDN_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJCHKDLALDN) == 0x50, "CJCHKDLALDN size mismatch");
static_assert(offsetof(CJCHKDLALDN, IDLHCIHGLFI) == 0x10, "CJCHKDLALDN.IDLHCIHGLFI offset mismatch");
static_assert(offsetof(CJCHKDLALDN, PFOJIHKJACM) == 0x18, "CJCHKDLALDN.PFOJIHKJACM offset mismatch");
static_assert(offsetof(CJCHKDLALDN, EBMNJMIKNPP) == 0x20, "CJCHKDLALDN.EBMNJMIKNPP offset mismatch");
static_assert(offsetof(CJCHKDLALDN, HEFLHPGKLCI) == 0x28, "CJCHKDLALDN.HEFLHPGKLCI offset mismatch");
static_assert(offsetof(CJCHKDLALDN, PEGNLFICABO) == 0x30, "CJCHKDLALDN.PEGNLFICABO offset mismatch");
static_assert(offsetof(CJCHKDLALDN, JDGGFABIPDF) == 0x38, "CJCHKDLALDN.JDGGFABIPDF offset mismatch");
static_assert(offsetof(CJCHKDLALDN, CADHBHHCKPO) == 0x3C, "CJCHKDLALDN.CADHBHHCKPO offset mismatch");
static_assert(offsetof(CJCHKDLALDN, LELKJHMIKFK) == 0x40, "CJCHKDLALDN.LELKJHMIKFK offset mismatch");
static_assert(offsetof(CJCHKDLALDN, OCLBMMNNMFC) == 0x41, "CJCHKDLALDN.OCLBMMNNMFC offset mismatch");
static_assert(offsetof(CJCHKDLALDN, GMCAHOPDHLI) == 0x44, "CJCHKDLALDN.GMCAHOPDHLI offset mismatch");
static_assert(offsetof(CJCHKDLALDN, HDCIIEFCMFA) == 0x48, "CJCHKDLALDN.HDCIIEFCMFA offset mismatch");
static_assert(offsetof(CJCHKDLALDN, EECIJBLGLNG) == 0x4C, "CJCHKDLALDN.EECIJBLGLNG offset mismatch");
UNITYSDK_DIAG_POP
