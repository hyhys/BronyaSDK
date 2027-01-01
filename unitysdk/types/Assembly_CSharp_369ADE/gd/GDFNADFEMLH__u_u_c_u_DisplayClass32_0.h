#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17420100)
#define GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CREATECARD_B_0_OFFSET UNITYSDK_OFFSET(0x17420D20)
#define GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CREATECARD_B_1_OFFSET UNITYSDK_OFFSET(0x17420D50)

namespace offsets {
struct GDFNADFEMLH__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87945u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_redDotKey = 0x10u;
    static constexpr ::std::size_t kField_content = 0x18u;
    static constexpr ::std::size_t kField_entryID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17420100u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCard_b_u_0 = 0x17420D20u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCard_b_u_1 = 0x17420D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDFNADFEMLH__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 87945u;
#pragma pack(push, 1)
class GDFNADFEMLH__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::System::String* redDotKey; // 0x10
    ::AGDCEOLGJIK* content; // 0x18
    ::System::UInt32 entryID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17420100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateCard_b_u_0 = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_CreateCard_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17420D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCard>b__0"; using Fn = Fn_u_u_CreateCard_b_u_0; };
    ::Il2CppObject* u_u_CreateCard_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CREATECARD_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CREATECARD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateCard_b_u_1 = ::RPG::Client::TextID (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_CreateCard_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17420D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCard>b__1"; using Fn = Fn_u_u_CreateCard_b_u_1; };
    ::RPG::Client::TextID u_u_CreateCard_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CREATECARD_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_U_DISPLAYCLASS32_0_CREATECARD_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDFNADFEMLH__u_u_c_u_DisplayClass32_0) == 0x28, "GDFNADFEMLH__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(GDFNADFEMLH__u_u_c_u_DisplayClass32_0, redDotKey) == 0x10, "GDFNADFEMLH__u_u_c_u_DisplayClass32_0.redDotKey offset mismatch");
static_assert(offsetof(GDFNADFEMLH__u_u_c_u_DisplayClass32_0, content) == 0x18, "GDFNADFEMLH__u_u_c_u_DisplayClass32_0.content offset mismatch");
static_assert(offsetof(GDFNADFEMLH__u_u_c_u_DisplayClass32_0, entryID) == 0x20, "GDFNADFEMLH__u_u_c_u_DisplayClass32_0.entryID offset mismatch");
UNITYSDK_DIAG_POP
