#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBECFEFIOEO_CTOR_OFFSET UNITYSDK_OFFSET(0x170CA8E0)
#define FBECFEFIOEO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x170CA8F0)
#define FBECFEFIOEO_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x170CA910)
#define FBECFEFIOEO_HLGPGJCBJJP_OFFSET UNITYSDK_OFFSET(0x170CAA80)

namespace offsets {
struct FBECFEFIOEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76463u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x10u;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x18u;
    static constexpr ::std::size_t kField_ONGHHJLHEIH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CA8E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x170CA8F0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x170CA910u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_HLGPGJCBJJP = 0x170CAA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBECFEFIOEO_TypeDefinitionIndex = 76463u;
#pragma pack(push, 1)
class FBECFEFIOEO : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* IBLBKLNHKLL; // 0x10
    ::RPG::Client::UIController* HKJLKMCDMGB; // 0x18
    ::System::Boolean ONGHHJLHEIH; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECFEFIOEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECFEFIOEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x170CA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECFEFIOEO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECFEFIOEO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x170CA910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::RPG::Client::Promises::Promise* HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECFEFIOEO_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECFEFIOEO_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HLGPGJCBJJP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HLGPGJCBJJP { static constexpr ::std::uintptr_t rva = 0x170CAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLGPGJCBJJP"; using Fn = Fn_HLGPGJCBJJP; };
    ::System::String* HLGPGJCBJJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECFEFIOEO_HLGPGJCBJJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECFEFIOEO_HLGPGJCBJJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBECFEFIOEO) == 0x28, "FBECFEFIOEO size mismatch");
static_assert(offsetof(FBECFEFIOEO, IBLBKLNHKLL) == 0x10, "FBECFEFIOEO.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(FBECFEFIOEO, HKJLKMCDMGB) == 0x18, "FBECFEFIOEO.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(FBECFEFIOEO, ONGHHJLHEIH) == 0x20, "FBECFEFIOEO.ONGHHJLHEIH offset mismatch");
UNITYSDK_DIAG_POP
