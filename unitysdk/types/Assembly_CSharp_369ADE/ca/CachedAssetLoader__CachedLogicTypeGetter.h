#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDLOGICTYPEGETTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB70E30)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDLOGICTYPEGETTER_GET_OFFSET_2 UNITYSDK_OFFSET(0xDB6F5C0)

namespace RPG::Client {
namespace offsets {
struct CachedAssetLoader__CachedLogicTypeGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CachedAssetLogicTypeMapping = 0x6D640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB70E30u;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0xDB6F5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedAssetLoader__CachedLogicTypeGetter_TypeDefinitionIndex = 61850u;
#pragma pack(push, 1)
class CachedAssetLoader__CachedLogicTypeGetter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::RPG::Client::CachedAssetLogicType>** StaticGet_m_CachedAssetLogicTypeMapping() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::RPG::Client::CachedAssetLogicType>**>(::Il2CppClass::GetStaticFieldFromIndex(CachedAssetLoader__CachedLogicTypeGetter_TypeDefinitionIndex, 0x6D640u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB70E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDLOGICTYPEGETTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDLOGICTYPEGETTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get_2 = ::RPG::Client::CachedAssetLogicType (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0xDB6F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    static ::RPG::Client::CachedAssetLogicType Get_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDLOGICTYPEGETTER_GET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CachedAssetLogicType (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDLOGICTYPEGETTER_GET_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedAssetLoader__CachedLogicTypeGetter) == 0x10, "CachedAssetLoader__CachedLogicTypeGetter size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
