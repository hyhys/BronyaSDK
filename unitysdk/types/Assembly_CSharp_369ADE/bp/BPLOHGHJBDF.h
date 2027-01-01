#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPLOHGHJBDF_CTOR_OFFSET UNITYSDK_OFFSET(0xD162E30)
#define BPLOHGHJBDF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD162CE0)
#define BPLOHGHJBDF_BEDJKGJOKOE_OFFSET UNITYSDK_OFFSET(0xD162D70)
#define BPLOHGHJBDF_IMHONPLDBJG_OFFSET UNITYSDK_OFFSET(0xD162DD0)

namespace offsets {
struct BPLOHGHJBDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82797u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIDOBFBNBKC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD162E30u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD162CE0u;
    static constexpr ::std::uintptr_t kRva_BEDJKGJOKOE = 0xD162D70u;
    static constexpr ::std::uintptr_t kRva_IMHONPLDBJG = 0xD162DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPLOHGHJBDF_TypeDefinitionIndex = 82797u;
#pragma pack(push, 1)
class BPLOHGHJBDF : public ::Il2CppObject {
public:
    ::Il2CppObject* LIDOBFBNBKC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD162E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLOHGHJBDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLOHGHJBDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD162CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLOHGHJBDF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLOHGHJBDF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEDJKGJOKOE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BEDJKGJOKOE { static constexpr ::std::uintptr_t rva = 0xD162D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDJKGJOKOE"; using Fn = Fn_BEDJKGJOKOE; };
    ::System::Void BEDJKGJOKOE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLOHGHJBDF_BEDJKGJOKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLOHGHJBDF_BEDJKGJOKOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMHONPLDBJG = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IMHONPLDBJG { static constexpr ::std::uintptr_t rva = 0xD162DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHONPLDBJG"; using Fn = Fn_IMHONPLDBJG; };
    ::System::Boolean IMHONPLDBJG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLOHGHJBDF_IMHONPLDBJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLOHGHJBDF_IMHONPLDBJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPLOHGHJBDF) == 0x18, "BPLOHGHJBDF size mismatch");
static_assert(offsetof(BPLOHGHJBDF, LIDOBFBNBKC) == 0x10, "BPLOHGHJBDF.LIDOBFBNBKC offset mismatch");
UNITYSDK_DIAG_POP
