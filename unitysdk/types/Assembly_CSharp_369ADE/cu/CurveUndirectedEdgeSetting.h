#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CURVEUNDIRECTEDEDGESETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xDE93D00)

namespace RPG::Client {
namespace offsets {
struct CurveUndirectedEdgeSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71718u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_curve = 0x18u;
    static constexpr ::std::size_t kField_startPointConnectCurves = 0x20u;
    static constexpr ::std::size_t kField_finishPointConnectCurves = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE93D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveUndirectedEdgeSetting_TypeDefinitionIndex = 71718u;
#pragma pack(push, 1)
class CurveUndirectedEdgeSetting : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::BansheeGz::BGSpline::Curve::BGCurve* curve; // 0x18
    ::Il2CppList<::RPG::Client::CurveUndirectedConnection*>* startPointConnectCurves; // 0x20
    ::Il2CppList<::RPG::Client::CurveUndirectedConnection*>* finishPointConnectCurves; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE93D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGESETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGESETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveUndirectedEdgeSetting) == 0x30, "CurveUndirectedEdgeSetting size mismatch");
static_assert(offsetof(CurveUndirectedEdgeSetting, name) == 0x10, "CurveUndirectedEdgeSetting.name offset mismatch");
static_assert(offsetof(CurveUndirectedEdgeSetting, curve) == 0x18, "CurveUndirectedEdgeSetting.curve offset mismatch");
static_assert(offsetof(CurveUndirectedEdgeSetting, startPointConnectCurves) == 0x20, "CurveUndirectedEdgeSetting.startPointConnectCurves offset mismatch");
static_assert(offsetof(CurveUndirectedEdgeSetting, finishPointConnectCurves) == 0x28, "CurveUndirectedEdgeSetting.finishPointConnectCurves offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
