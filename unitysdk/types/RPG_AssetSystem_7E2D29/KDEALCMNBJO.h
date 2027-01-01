#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetState.h"

#define KDEALCMNBJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E470AD0)
#define KDEALCMNBJO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E470AE0)
#define KDEALCMNBJO_DEPMKLBMFOK_OFFSET UNITYSDK_OFFSET(0x1E470AF0)
#define KDEALCMNBJO_FOGLPDGLKLD_OFFSET UNITYSDK_OFFSET(0x1E470B00)
#define KDEALCMNBJO_CHPAIEEKLGO_OFFSET UNITYSDK_OFFSET(0x1E470B10)
#define KDEALCMNBJO_NIFANMHOKPP_OFFSET UNITYSDK_OFFSET(0x1E470B20)
#define KDEALCMNBJO_OBFHNAPFEIN_OFFSET UNITYSDK_OFFSET(0x1E470B30)
#define KDEALCMNBJO_FCIMJNBJJPB_OFFSET UNITYSDK_OFFSET(0x1E470B40)

namespace offsets {
struct KDEALCMNBJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43017u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFAEMNDIHBP = 0x10u;
    static constexpr ::std::size_t kField_KAMGHIIKPEE = 0x18u;
    static constexpr ::std::size_t kField_MFDJMBHALDP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E470AD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E470AE0u;
    static constexpr ::std::uintptr_t kRva_DEPMKLBMFOK = 0x1E470AF0u;
    static constexpr ::std::uintptr_t kRva_FOGLPDGLKLD = 0x1E470B00u;
    static constexpr ::std::uintptr_t kRva_CHPAIEEKLGO = 0x1E470B10u;
    static constexpr ::std::uintptr_t kRva_NIFANMHOKPP = 0x1E470B20u;
    static constexpr ::std::uintptr_t kRva_OBFHNAPFEIN = 0x1E470B30u;
    static constexpr ::std::uintptr_t kRva_FCIMJNBJJPB = 0x1E470B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDEALCMNBJO_TypeDefinitionIndex = 43017u;
#pragma pack(push, 1)
class KDEALCMNBJO : public ::Il2CppObject {
public:
    ::System::String* KFAEMNDIHBP; // 0x10
    ::System::UInt32 KAMGHIIKPEE; // 0x18
    ::RPG::Client::AssetState MFDJMBHALDP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E470AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEALCMNBJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEALCMNBJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::RPG::Client::AssetState, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E470AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::UInt32 a2, ::RPG::Client::AssetState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEALCMNBJO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::RPG::Client::AssetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEALCMNBJO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DEPMKLBMFOK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DEPMKLBMFOK { static constexpr ::std::uintptr_t rva = 0x1E470AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPMKLBMFOK"; using Fn = Fn_DEPMKLBMFOK; };
    ::System::String* DEPMKLBMFOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEALCMNBJO_DEPMKLBMFOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEALCMNBJO_DEPMKLBMFOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOGLPDGLKLD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FOGLPDGLKLD { static constexpr ::std::uintptr_t rva = 0x1E470B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGLPDGLKLD"; using Fn = Fn_FOGLPDGLKLD; };
    ::System::Void FOGLPDGLKLD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEALCMNBJO_FOGLPDGLKLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEALCMNBJO_FOGLPDGLKLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHPAIEEKLGO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CHPAIEEKLGO { static constexpr ::std::uintptr_t rva = 0x1E470B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHPAIEEKLGO"; using Fn = Fn_CHPAIEEKLGO; };
    ::System::UInt32 CHPAIEEKLGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEALCMNBJO_CHPAIEEKLGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEALCMNBJO_CHPAIEEKLGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIFANMHOKPP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIFANMHOKPP { static constexpr ::std::uintptr_t rva = 0x1E470B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFANMHOKPP"; using Fn = Fn_NIFANMHOKPP; };
    ::System::Void NIFANMHOKPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEALCMNBJO_NIFANMHOKPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEALCMNBJO_NIFANMHOKPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBFHNAPFEIN = ::RPG::Client::AssetState (*)(void*, const ::MethodInfo*);
    struct Hook_OBFHNAPFEIN { static constexpr ::std::uintptr_t rva = 0x1E470B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFHNAPFEIN"; using Fn = Fn_OBFHNAPFEIN; };
    ::RPG::Client::AssetState OBFHNAPFEIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEALCMNBJO_OBFHNAPFEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEALCMNBJO_OBFHNAPFEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCIMJNBJJPB = ::System::Void (*)(void*, ::RPG::Client::AssetState, const ::MethodInfo*);
    struct Hook_FCIMJNBJJPB { static constexpr ::std::uintptr_t rva = 0x1E470B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCIMJNBJJPB"; using Fn = Fn_FCIMJNBJJPB; };
    ::System::Void FCIMJNBJJPB(::RPG::Client::AssetState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEALCMNBJO_FCIMJNBJJPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEALCMNBJO_FCIMJNBJJPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDEALCMNBJO) == 0x20, "KDEALCMNBJO size mismatch");
static_assert(offsetof(KDEALCMNBJO, KFAEMNDIHBP) == 0x10, "KDEALCMNBJO.KFAEMNDIHBP offset mismatch");
static_assert(offsetof(KDEALCMNBJO, KAMGHIIKPEE) == 0x18, "KDEALCMNBJO.KAMGHIIKPEE offset mismatch");
static_assert(offsetof(KDEALCMNBJO, MFDJMBHALDP) == 0x1C, "KDEALCMNBJO.MFDJMBHALDP offset mismatch");
UNITYSDK_DIAG_POP
