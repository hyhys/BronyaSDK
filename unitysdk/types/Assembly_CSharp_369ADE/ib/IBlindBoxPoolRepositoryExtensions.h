#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLREPOSITORYEXTENSIONS_GETALLOPEN_OFFSET UNITYSDK_OFFSET(0xDB28770)
#define RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLREPOSITORYEXTENSIONS_GETFIRSTOPEN_OFFSET UNITYSDK_OFFSET(0xDB26200)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct IBlindBoxPoolRepositoryExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAllOpen = 0xDB28770u;
    static constexpr ::std::uintptr_t kRva_GetFirstOpen = 0xDB26200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxPoolRepositoryExtensions_TypeDefinitionIndex = 78521u;
#pragma pack(push, 1)
class IBlindBoxPoolRepositoryExtensions : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepositoryExtensions__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetAllOpen = ::Il2CppObject* (*)(::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository*, const ::MethodInfo*);
    struct Hook_GetAllOpen { static constexpr ::std::uintptr_t rva = 0xDB28770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllOpen"; using Fn = Fn_GetAllOpen; };
    static ::Il2CppObject* GetAllOpen(::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLREPOSITORYEXTENSIONS_GETALLOPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLREPOSITORYEXTENSIONS_GETALLOPEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFirstOpen = ::RPG::Client::BlindBox::Pool::IBlindBoxPool* (*)(::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository*, const ::MethodInfo*);
    struct Hook_GetFirstOpen { static constexpr ::std::uintptr_t rva = 0xDB26200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstOpen"; using Fn = Fn_GetFirstOpen; };
    static ::RPG::Client::BlindBox::Pool::IBlindBoxPool* GetFirstOpen(::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLREPOSITORYEXTENSIONS_GETFIRSTOPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IBlindBoxPool* (*)(::RPG::Client::BlindBox::Pool::IBlindBoxPoolRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLREPOSITORYEXTENSIONS_GETFIRSTOPEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxPoolRepositoryExtensions) == 0x10, "IBlindBoxPoolRepositoryExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
