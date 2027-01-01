#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAMESHARE_REPLICATIONFORMATTERRESOLVER_FIJPBNBAHGD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7BD2F0)
#define RPG_CLIENT_LITTLEGAMESHARE_REPLICATIONFORMATTERRESOLVER_FIJPBNBAHGD_GNLJKGAHBLI_OFFSET UNITYSDK_OFFSET(0x1E7BD130)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ReplicationFormatterResolver__FIJPBNBAHGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PJHNAIJGAOI = 0x6A180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7BD2F0u;
    static constexpr ::std::uintptr_t kRva_GNLJKGAHBLI = 0x1E7BD130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReplicationFormatterResolver__FIJPBNBAHGD_TypeDefinitionIndex = 38654u;
#pragma pack(push, 1)
class ReplicationFormatterResolver__FIJPBNBAHGD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::Int32>** StaticGet_PJHNAIJGAOI() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ReplicationFormatterResolver__FIJPBNBAHGD_TypeDefinitionIndex, 0x6A180u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7BD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_REPLICATIONFORMATTERRESOLVER_FIJPBNBAHGD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_REPLICATIONFORMATTERRESOLVER_FIJPBNBAHGD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GNLJKGAHBLI = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GNLJKGAHBLI { static constexpr ::std::uintptr_t rva = 0x1E7BD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNLJKGAHBLI"; using Fn = Fn_GNLJKGAHBLI; };
    static ::Il2CppObject* GNLJKGAHBLI(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_REPLICATIONFORMATTERRESOLVER_FIJPBNBAHGD_GNLJKGAHBLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_REPLICATIONFORMATTERRESOLVER_FIJPBNBAHGD_GNLJKGAHBLI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReplicationFormatterResolver__FIJPBNBAHGD) == 0x10, "ReplicationFormatterResolver__FIJPBNBAHGD size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
