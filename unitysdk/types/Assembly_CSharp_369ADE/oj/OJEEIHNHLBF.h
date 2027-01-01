#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJEEIHNHLBF_GCGFAGLKLED_OFFSET UNITYSDK_OFFSET(0xCF9A620)
#define OJEEIHNHLBF_LMBCPILOEEG_OFFSET UNITYSDK_OFFSET(0xCF9A8C0)
#define OJEEIHNHLBF_LMBCPILOEEG_OFFSET_2 UNITYSDK_OFFSET(0xCF9A720)
#define OJEEIHNHLBF_FNOOOOGOCCF_OFFSET UNITYSDK_OFFSET(0xCF9A990)
#define OJEEIHNHLBF_KAPGIAGIOCL_OFFSET UNITYSDK_OFFSET(0xCF9AA60)
#define OJEEIHNHLBF_GOKFKHNALJO_OFFSET UNITYSDK_OFFSET(0xCF9AF40)
#define OJEEIHNHLBF_KOGHKKNLHKB_OFFSET UNITYSDK_OFFSET(0xCF9AFC0)
#define OJEEIHNHLBF_GOMMPEENAPP_OFFSET UNITYSDK_OFFSET(0xCF9B190)

namespace offsets {
struct OJEEIHNHLBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64631u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GCGFAGLKLED = 0xCF9A620u;
    static constexpr ::std::uintptr_t kRva_LMBCPILOEEG = 0xCF9A8C0u;
    static constexpr ::std::uintptr_t kRva_LMBCPILOEEG_2 = 0xCF9A720u;
    static constexpr ::std::uintptr_t kRva_FNOOOOGOCCF = 0xCF9A990u;
    static constexpr ::std::uintptr_t kRva_KAPGIAGIOCL = 0xCF9AA60u;
    static constexpr ::std::uintptr_t kRva_GOKFKHNALJO = 0xCF9AF40u;
    static constexpr ::std::uintptr_t kRva_KOGHKKNLHKB = 0xCF9AFC0u;
    static constexpr ::std::uintptr_t kRva_GOMMPEENAPP = 0xCF9B190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJEEIHNHLBF_TypeDefinitionIndex = 64631u;
#pragma pack(push, 1)
class OJEEIHNHLBF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GCGFAGLKLED = ::System::Boolean (*)(::System::UInt32, ::System::Int32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GCGFAGLKLED { static constexpr ::std::uintptr_t rva = 0xCF9A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGFAGLKLED"; using Fn = Fn_GCGFAGLKLED; };
    static ::System::Boolean GCGFAGLKLED(::System::UInt32 a1, ::System::Int32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJEEIHNHLBF_GCGFAGLKLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJEEIHNHLBF_GCGFAGLKLED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LMBCPILOEEG = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBCPILOEEG { static constexpr ::std::uintptr_t rva = 0xCF9A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBCPILOEEG"; using Fn = Fn_LMBCPILOEEG; };
    static ::System::Int32 LMBCPILOEEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJEEIHNHLBF_LMBCPILOEEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJEEIHNHLBF_LMBCPILOEEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LMBCPILOEEG_2 = ::System::Int32 (*)(::RPG::GameCore::MainMissionRow*, const ::MethodInfo*);
    struct Hook_LMBCPILOEEG_2 { static constexpr ::std::uintptr_t rva = 0xCF9A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBCPILOEEG"; using Fn = Fn_LMBCPILOEEG_2; };
    static ::System::Int32 LMBCPILOEEG_2(::RPG::GameCore::MainMissionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJEEIHNHLBF_LMBCPILOEEG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::MainMissionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJEEIHNHLBF_LMBCPILOEEG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FNOOOOGOCCF = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FNOOOOGOCCF { static constexpr ::std::uintptr_t rva = 0xCF9A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOOOOGOCCF"; using Fn = Fn_FNOOOOGOCCF; };
    static ::System::UInt32 FNOOOOGOCCF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJEEIHNHLBF_FNOOOOGOCCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJEEIHNHLBF_FNOOOOGOCCF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAPGIAGIOCL = ::Il2CppObject* (*)(::AIFHJBBDKDC*, ::AJEAHAODOHJ*, const ::MethodInfo*);
    struct Hook_KAPGIAGIOCL { static constexpr ::std::uintptr_t rva = 0xCF9AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAPGIAGIOCL"; using Fn = Fn_KAPGIAGIOCL; };
    static ::Il2CppObject* KAPGIAGIOCL(::AIFHJBBDKDC* a1, ::AJEAHAODOHJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJEEIHNHLBF_KAPGIAGIOCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::AIFHJBBDKDC*, ::AJEAHAODOHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJEEIHNHLBF_KAPGIAGIOCL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOKFKHNALJO = ::System::Boolean (*)(::AIFHJBBDKDC*, ::RPG::Client::MapDef*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOKFKHNALJO { static constexpr ::std::uintptr_t rva = 0xCF9AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKFKHNALJO"; using Fn = Fn_GOKFKHNALJO; };
    static ::System::Boolean GOKFKHNALJO(::AIFHJBBDKDC* a1, ::RPG::Client::MapDef* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJEEIHNHLBF_GOKFKHNALJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AIFHJBBDKDC*, ::RPG::Client::MapDef*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJEEIHNHLBF_GOKFKHNALJO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KOGHKKNLHKB = ::System::UInt32 (*)(::Il2CppObject*, ::FACKCCJFLKM*, const ::MethodInfo*);
    struct Hook_KOGHKKNLHKB { static constexpr ::std::uintptr_t rva = 0xCF9AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGHKKNLHKB"; using Fn = Fn_KOGHKKNLHKB; };
    static ::System::UInt32 KOGHKKNLHKB(::Il2CppObject* a1, ::FACKCCJFLKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJEEIHNHLBF_KOGHKKNLHKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, ::FACKCCJFLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJEEIHNHLBF_KOGHKKNLHKB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOMMPEENAPP = ::System::UInt32 (*)(::AIFHJBBDKDC*, ::AJEAHAODOHJ*, ::FACKCCJFLKM*, const ::MethodInfo*);
    struct Hook_GOMMPEENAPP { static constexpr ::std::uintptr_t rva = 0xCF9B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMMPEENAPP"; using Fn = Fn_GOMMPEENAPP; };
    static ::System::UInt32 GOMMPEENAPP(::AIFHJBBDKDC* a1, ::AJEAHAODOHJ* a2, ::FACKCCJFLKM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJEEIHNHLBF_GOMMPEENAPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::AIFHJBBDKDC*, ::AJEAHAODOHJ*, ::FACKCCJFLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJEEIHNHLBF_GOMMPEENAPP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJEEIHNHLBF) == 0x10, "OJEEIHNHLBF size mismatch");
UNITYSDK_DIAG_POP
