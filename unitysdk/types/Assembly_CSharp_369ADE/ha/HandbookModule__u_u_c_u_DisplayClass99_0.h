#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DB250)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS99_0_TRANSFERWITHCHECK_B_0_OFFSET UNITYSDK_OFFSET(0xE6DB260)

namespace RPG::Client {
namespace offsets {
struct HandbookModule__u_u_c_u_DisplayClass99_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68755u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transferCallback = 0x10u;
    static constexpr ::std::size_t kField_contentID = 0x18u;
    static constexpr ::std::size_t kField_mappingInfoID = 0x1Cu;
    static constexpr ::std::size_t kField_entranceID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DB250u;
    static constexpr ::std::uintptr_t kRva_u_u_TransferWithCheck_b_u_0 = 0xE6DB260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookModule__u_u_c_u_DisplayClass99_0_TypeDefinitionIndex = 68755u;
#pragma pack(push, 1)
class HandbookModule__u_u_c_u_DisplayClass99_0 : public ::Il2CppObject {
public:
    ::System::Action* transferCallback; // 0x10
    ::System::UInt32 contentID; // 0x18
    ::System::UInt32 mappingInfoID; // 0x1C
    ::System::UInt32 entranceID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TransferWithCheck_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TransferWithCheck_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6DB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TransferWithCheck>b__0"; using Fn = Fn_u_u_TransferWithCheck_b_u_0; };
    ::System::Void u_u_TransferWithCheck_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS99_0_TRANSFERWITHCHECK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS99_0_TRANSFERWITHCHECK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookModule__u_u_c_u_DisplayClass99_0) == 0x28, "HandbookModule__u_u_c_u_DisplayClass99_0 size mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass99_0, transferCallback) == 0x10, "HandbookModule__u_u_c_u_DisplayClass99_0.transferCallback offset mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass99_0, contentID) == 0x18, "HandbookModule__u_u_c_u_DisplayClass99_0.contentID offset mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass99_0, mappingInfoID) == 0x1C, "HandbookModule__u_u_c_u_DisplayClass99_0.mappingInfoID offset mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass99_0, entranceID) == 0x20, "HandbookModule__u_u_c_u_DisplayClass99_0.entranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
