#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/js/JsonConfigListType.h"

#define LPFLPADDLAI_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EFFC0)
#define LPFLPADDLAI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC7EFFD0)
#define LPFLPADDLAI_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xC7F0020)

namespace offsets {
struct LPFLPADDLAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58860u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGDJEJOPDKB = 0x10u;
    static constexpr ::std::size_t kField_EMOEJADDBNE = 0x18u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7EFFC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC7EFFD0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xC7F0020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPFLPADDLAI_TypeDefinitionIndex = 58860u;
#pragma pack(push, 1)
class LPFLPADDLAI : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* GGDJEJOPDKB; // 0x10
    ::Il2CppArray<::System::String*>* EMOEJADDBNE; // 0x18
    ::RPG::GameCore::JsonConfigListType OENAMINOLLF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7EFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFLPADDLAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFLPADDLAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::JsonConfigListType, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC7EFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::JsonConfigListType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFLPADDLAI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonConfigListType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFLPADDLAI_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::JsonConfigListType, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xC7F0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::JsonConfigListType a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFLPADDLAI_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonConfigListType, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFLPADDLAI_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPFLPADDLAI) == 0x28, "LPFLPADDLAI size mismatch");
static_assert(offsetof(LPFLPADDLAI, GGDJEJOPDKB) == 0x10, "LPFLPADDLAI.GGDJEJOPDKB offset mismatch");
static_assert(offsetof(LPFLPADDLAI, EMOEJADDBNE) == 0x18, "LPFLPADDLAI.EMOEJADDBNE offset mismatch");
static_assert(offsetof(LPFLPADDLAI, OENAMINOLLF) == 0x20, "LPFLPADDLAI.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
