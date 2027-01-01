#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERBARREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD8360)
#define RPG_CLIENT_DRINKMAKERBARREQUEST_CREATE_OFFSET UNITYSDK_OFFSET(0xDFD3150)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBarRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_GainTip = 0x18u;
    static constexpr ::std::size_t kField_IsSuccess = 0x1Cu;
    static constexpr ::std::size_t kField_RequestID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD8360u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDFD3150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBarRequest_TypeDefinitionIndex = 66213u;
#pragma pack(push, 1)
class DrinkMakerBarRequest : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerRequestRow* Row; // 0x10
    ::System::UInt32 GainTip; // 0x18
    ::System::Boolean IsSuccess; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 RequestID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DrinkMakerBarRequest* (*)(::NACEGIAMJMG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDFD3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DrinkMakerBarRequest* Create(::NACEGIAMJMG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARREQUEST_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarRequest* (*)(::NACEGIAMJMG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARREQUEST_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBarRequest) == 0x28, "DrinkMakerBarRequest size mismatch");
static_assert(offsetof(DrinkMakerBarRequest, Row) == 0x10, "DrinkMakerBarRequest.Row offset mismatch");
static_assert(offsetof(DrinkMakerBarRequest, GainTip) == 0x18, "DrinkMakerBarRequest.GainTip offset mismatch");
static_assert(offsetof(DrinkMakerBarRequest, IsSuccess) == 0x1C, "DrinkMakerBarRequest.IsSuccess offset mismatch");
static_assert(offsetof(DrinkMakerBarRequest, RequestID) == 0x20, "DrinkMakerBarRequest.RequestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
