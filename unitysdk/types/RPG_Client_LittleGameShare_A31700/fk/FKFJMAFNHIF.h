#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FKFJMAFNHIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5E73A0)
#define FKFJMAFNHIF_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E5E70B0)
#define FKFJMAFNHIF_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E5E7150)

namespace offsets {
struct FKFJMAFNHIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38789u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5E73A0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E5E70B0u;
    static constexpr int kSlot_Serialize = 4;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1E5E7150u;
    static constexpr int kSlot_Deserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKFJMAFNHIF_TypeDefinitionIndex = 38789u;
#pragma pack(push, 1)
class FKFJMAFNHIF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5E73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFJMAFNHIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFJMAFNHIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::RPG::GameCore::FixPoint, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E5E70B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::MessagePack::MessagePackWriter* a1, ::RPG::GameCore::FixPoint a2, ::MessagePack::MessagePackSerializerOptions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFJMAFNHIF_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::RPG::GameCore::FixPoint, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFJMAFNHIF_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize(::MessagePack::MessagePackWriter* a1, ::RPG::GameCore::FixPoint a2, ::MessagePack::MessagePackSerializerOptions* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Deserialize = ::RPG::GameCore::FixPoint (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1E5E7150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::RPG::GameCore::FixPoint Deserialize(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFJMAFNHIF_DESERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFJMAFNHIF_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_Deserialize(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKFJMAFNHIF) == 0x10, "FKFJMAFNHIF size mismatch");
UNITYSDK_DIAG_POP
