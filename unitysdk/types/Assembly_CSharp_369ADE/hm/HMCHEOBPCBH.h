#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EntityDestroyWaitReason.h"

#define HMCHEOBPCBH_EQUALS_OFFSET UNITYSDK_OFFSET(0x307EDE0)

namespace offsets {
struct HMCHEOBPCBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKIHKFBHADB = 0x0u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x8u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307EDE0u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMCHEOBPCBH_TypeDefinitionIndex = 60169u;
#pragma pack(push, 1)
struct HMCHEOBPCBH {
    ::RPG::GameCore::GameEntity* DKIHKFBHADB; // 0x0
    ::RPG::GameCore::EntityDestroyWaitReason KDHPKOFLNFM; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::HMCHEOBPCBH, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307EDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::HMCHEOBPCBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCHEOBPCBH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HMCHEOBPCBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCHEOBPCBH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::HMCHEOBPCBH a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMCHEOBPCBH) == 0x10, "HMCHEOBPCBH size mismatch");
static_assert(offsetof(HMCHEOBPCBH, DKIHKFBHADB) == 0x0, "HMCHEOBPCBH.DKIHKFBHADB offset mismatch");
static_assert(offsetof(HMCHEOBPCBH, KDHPKOFLNFM) == 0x8, "HMCHEOBPCBH.KDHPKOFLNFM offset mismatch");
UNITYSDK_DIAG_POP
