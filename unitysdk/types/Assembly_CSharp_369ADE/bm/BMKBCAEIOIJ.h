#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BMKBCAEIOIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE280F0)
#define BMKBCAEIOIJ_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xCE281F0)
#define BMKBCAEIOIJ_IJKPJINOHHF_OFFSET UNITYSDK_OFFSET(0xCE28310)

namespace offsets {
struct BMKBCAEIOIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82500u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFOPFBIHFFE = 0x10u;
    static constexpr ::std::size_t kField_MJKBIMMBKIK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE280F0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xCE281F0u;
    static constexpr ::std::uintptr_t kRva_IJKPJINOHHF = 0xCE28310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMKBCAEIOIJ_TypeDefinitionIndex = 82500u;
#pragma pack(push, 1)
class BMKBCAEIOIJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* GFOPFBIHFFE; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* MJKBIMMBKIK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE280F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMKBCAEIOIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMKBCAEIOIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xCE281F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::RPG::GameCore::FixPoint MNGGAOFNGIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMKBCAEIOIJ_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMKBCAEIOIJ_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJKPJINOHHF = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IJKPJINOHHF { static constexpr ::std::uintptr_t rva = 0xCE28310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJKPJINOHHF"; using Fn = Fn_IJKPJINOHHF; };
    ::System::String* IJKPJINOHHF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMKBCAEIOIJ_IJKPJINOHHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMKBCAEIOIJ_IJKPJINOHHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMKBCAEIOIJ) == 0x20, "BMKBCAEIOIJ size mismatch");
static_assert(offsetof(BMKBCAEIOIJ, GFOPFBIHFFE) == 0x10, "BMKBCAEIOIJ.GFOPFBIHFFE offset mismatch");
static_assert(offsetof(BMKBCAEIOIJ, MJKBIMMBKIK) == 0x18, "BMKBCAEIOIJ.MJKBIMMBKIK offset mismatch");
UNITYSDK_DIAG_POP
