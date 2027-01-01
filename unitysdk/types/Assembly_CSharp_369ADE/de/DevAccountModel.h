#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEVACCOUNTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABB20)
#define RPG_CLIENT_DEVACCOUNTMODEL_ISUIDVALID_OFFSET UNITYSDK_OFFSET(0xDEABB40)
#define RPG_CLIENT_DEVACCOUNTMODEL_ISACCOUNTUIDVALID_OFFSET UNITYSDK_OFFSET(0xDEABB90)

namespace RPG::Client {
namespace offsets {
struct DevAccountModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63622u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AccountUid = 0x10u;
    static constexpr ::std::size_t kField_Uid = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABB20u;
    static constexpr ::std::uintptr_t kRva_IsUidValid = 0xDEABB40u;
    static constexpr ::std::uintptr_t kRva_IsAccountUidValid = 0xDEABB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevAccountModel_TypeDefinitionIndex = 63622u;
#pragma pack(push, 1)
class DevAccountModel : public ::Il2CppObject {
public:
    ::System::String* AccountUid; // 0x10
    ::System::UInt32 Uid; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVACCOUNTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVACCOUNTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUidValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUidValid { static constexpr ::std::uintptr_t rva = 0xDEABB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUidValid"; using Fn = Fn_IsUidValid; };
    ::System::Boolean IsUidValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVACCOUNTMODEL_ISUIDVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVACCOUNTMODEL_ISUIDVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAccountUidValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAccountUidValid { static constexpr ::std::uintptr_t rva = 0xDEABB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAccountUidValid"; using Fn = Fn_IsAccountUidValid; };
    ::System::Boolean IsAccountUidValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVACCOUNTMODEL_ISACCOUNTUIDVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVACCOUNTMODEL_ISACCOUNTUIDVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevAccountModel) == 0x20, "DevAccountModel size mismatch");
static_assert(offsetof(DevAccountModel, AccountUid) == 0x10, "DevAccountModel.AccountUid offset mismatch");
static_assert(offsetof(DevAccountModel, Uid) == 0x18, "DevAccountModel.Uid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
