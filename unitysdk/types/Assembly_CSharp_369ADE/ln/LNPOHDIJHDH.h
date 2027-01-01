#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNPOHDIJHDH_DPELOAAPDNB_OFFSET UNITYSDK_OFFSET(0xC7B9E00)
#define LNPOHDIJHDH_NKFNJKLOIMA_OFFSET UNITYSDK_OFFSET(0xC7B9E80)
#define LNPOHDIJHDH_NKAGJPEKFPH_OFFSET UNITYSDK_OFFSET(0xC7B9ED0)
#define LNPOHDIJHDH_CDBNACMODGI_OFFSET UNITYSDK_OFFSET(0xC7BA020)
#define LNPOHDIJHDH_IABLKMCMEIJ_OFFSET UNITYSDK_OFFSET(0xC7BA0F0)

namespace offsets {
struct LNPOHDIJHDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DPELOAAPDNB = 0xC7B9E00u;
    static constexpr ::std::uintptr_t kRva_NKFNJKLOIMA = 0xC7B9E80u;
    static constexpr ::std::uintptr_t kRva_NKAGJPEKFPH = 0xC7B9ED0u;
    static constexpr ::std::uintptr_t kRva_CDBNACMODGI = 0xC7BA020u;
    static constexpr ::std::uintptr_t kRva_IABLKMCMEIJ = 0xC7BA0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNPOHDIJHDH_TypeDefinitionIndex = 59655u;
#pragma pack(push, 1)
class LNPOHDIJHDH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DPELOAAPDNB = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPELOAAPDNB { static constexpr ::std::uintptr_t rva = 0xC7B9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPELOAAPDNB"; using Fn = Fn_DPELOAAPDNB; };
    static ::System::UInt32 DPELOAAPDNB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNPOHDIJHDH_DPELOAAPDNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNPOHDIJHDH_DPELOAAPDNB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NKFNJKLOIMA = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NKFNJKLOIMA { static constexpr ::std::uintptr_t rva = 0xC7B9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFNJKLOIMA"; using Fn = Fn_NKFNJKLOIMA; };
    static ::System::Boolean NKFNJKLOIMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNPOHDIJHDH_NKFNJKLOIMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNPOHDIJHDH_NKFNJKLOIMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NKAGJPEKFPH = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKAGJPEKFPH { static constexpr ::std::uintptr_t rva = 0xC7B9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAGJPEKFPH"; using Fn = Fn_NKAGJPEKFPH; };
    static ::System::Boolean NKAGJPEKFPH(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNPOHDIJHDH_NKAGJPEKFPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNPOHDIJHDH_NKAGJPEKFPH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CDBNACMODGI = ::System::UInt32 (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CDBNACMODGI { static constexpr ::std::uintptr_t rva = 0xC7BA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDBNACMODGI"; using Fn = Fn_CDBNACMODGI; };
    static ::System::UInt32 CDBNACMODGI(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNPOHDIJHDH_CDBNACMODGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNPOHDIJHDH_CDBNACMODGI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IABLKMCMEIJ = ::System::UInt32 (*)(::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IABLKMCMEIJ { static constexpr ::std::uintptr_t rva = 0xC7BA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IABLKMCMEIJ"; using Fn = Fn_IABLKMCMEIJ; };
    static ::System::UInt32 IABLKMCMEIJ(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNPOHDIJHDH_IABLKMCMEIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNPOHDIJHDH_IABLKMCMEIJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNPOHDIJHDH) == 0x10, "LNPOHDIJHDH size mismatch");
UNITYSDK_DIAG_POP
