#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCAHBIPJHFD_CTOR_OFFSET UNITYSDK_OFFSET(0xCB63320)
#define NCAHBIPJHFD_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xCB62C50)
#define NCAHBIPJHFD_DEBAJKGLOCC_OFFSET UNITYSDK_OFFSET(0xCB62DB0)
#define NCAHBIPJHFD_JDLDGFAPNHJ_OFFSET UNITYSDK_OFFSET(0xCB62F40)
#define NCAHBIPJHFD_FCDNGFNBIOH_OFFSET UNITYSDK_OFFSET(0xCB630E0)
#define NCAHBIPJHFD_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xCB632D0)

namespace offsets {
struct NCAHBIPJHFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58666u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIGAMPLHOLB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB63320u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xCB62C50u;
    static constexpr ::std::uintptr_t kRva_DEBAJKGLOCC = 0xCB62DB0u;
    static constexpr ::std::uintptr_t kRva_JDLDGFAPNHJ = 0xCB62F40u;
    static constexpr ::std::uintptr_t kRva_FCDNGFNBIOH = 0xCB630E0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xCB632D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCAHBIPJHFD_TypeDefinitionIndex = 58666u;
#pragma pack(push, 1)
class NCAHBIPJHFD : public ::Il2CppObject {
public:
    ::Il2CppList<::AJKDPMLNAPL*>* PIGAMPLHOLB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB63320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCAHBIPJHFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCAHBIPJHFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xCB62C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCAHBIPJHFD_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCAHBIPJHFD_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEBAJKGLOCC = ::AJKDPMLNAPL* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DEBAJKGLOCC { static constexpr ::std::uintptr_t rva = 0xCB62DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBAJKGLOCC"; using Fn = Fn_DEBAJKGLOCC; };
    ::AJKDPMLNAPL* DEBAJKGLOCC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCAHBIPJHFD_DEBAJKGLOCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJKDPMLNAPL* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCAHBIPJHFD_DEBAJKGLOCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDLDGFAPNHJ = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_JDLDGFAPNHJ { static constexpr ::std::uintptr_t rva = 0xCB62F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDLDGFAPNHJ"; using Fn = Fn_JDLDGFAPNHJ; };
    ::System::Void JDLDGFAPNHJ(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCAHBIPJHFD_JDLDGFAPNHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCAHBIPJHFD_JDLDGFAPNHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCDNGFNBIOH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FCDNGFNBIOH { static constexpr ::std::uintptr_t rva = 0xCB630E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDNGFNBIOH"; using Fn = Fn_FCDNGFNBIOH; };
    ::System::Void FCDNGFNBIOH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCAHBIPJHFD_FCDNGFNBIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCAHBIPJHFD_FCDNGFNBIOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xCB632D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCAHBIPJHFD_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCAHBIPJHFD_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCAHBIPJHFD) == 0x18, "NCAHBIPJHFD size mismatch");
static_assert(offsetof(NCAHBIPJHFD, PIGAMPLHOLB) == 0x10, "NCAHBIPJHFD.PIGAMPLHOLB offset mismatch");
UNITYSDK_DIAG_POP
