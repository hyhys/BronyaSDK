#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNGOLJJNPEA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DB8960)
#define MNGOLJJNPEA_HIGKLENAGNK_OFFSET UNITYSDK_OFFSET(0x20DB80E0)
#define MNGOLJJNPEA_BLCAMDACFOD_OFFSET UNITYSDK_OFFSET(0x20DB81D0)
#define MNGOLJJNPEA_BLCAMDACFOD_OFFSET_2 UNITYSDK_OFFSET(0x20DB8380)
#define MNGOLJJNPEA_BLCAMDACFOD_OFFSET_3 UNITYSDK_OFFSET(0x20DB84D0)
#define MNGOLJJNPEA_BLCAMDACFOD_OFFSET_4 UNITYSDK_OFFSET(0x20DB85A0)
#define MNGOLJJNPEA_BLCAMDACFOD_OFFSET_5 UNITYSDK_OFFSET(0x20DB8620)
#define MNGOLJJNPEA_BLCAMDACFOD_OFFSET_6 UNITYSDK_OFFSET(0x20DB8680)
#define MNGOLJJNPEA_PFIMEIAAPEH_OFFSET UNITYSDK_OFFSET(0x20DB86E0)
#define MNGOLJJNPEA_PFIMEIAAPEH_OFFSET_2 UNITYSDK_OFFSET(0x20DB8730)
#define MNGOLJJNPEA_PFIMEIAAPEH_OFFSET_3 UNITYSDK_OFFSET(0x20DB8780)
#define MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET UNITYSDK_OFFSET(0x20DB8820)
#define MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET_2 UNITYSDK_OFFSET(0x20DB8870)
#define MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET_3 UNITYSDK_OFFSET(0x20DB88C0)

namespace offsets {
struct MNGOLJJNPEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KLLGPKKJKEF = 0x35BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DB8960u;
    static constexpr ::std::uintptr_t kRva_HIGKLENAGNK = 0x20DB80E0u;
    static constexpr ::std::uintptr_t kRva_BLCAMDACFOD = 0x20DB81D0u;
    static constexpr ::std::uintptr_t kRva_BLCAMDACFOD_2 = 0x20DB8380u;
    static constexpr ::std::uintptr_t kRva_BLCAMDACFOD_3 = 0x20DB84D0u;
    static constexpr ::std::uintptr_t kRva_BLCAMDACFOD_4 = 0x20DB85A0u;
    static constexpr ::std::uintptr_t kRva_BLCAMDACFOD_5 = 0x20DB8620u;
    static constexpr ::std::uintptr_t kRva_BLCAMDACFOD_6 = 0x20DB8680u;
    static constexpr ::std::uintptr_t kRva_PFIMEIAAPEH = 0x20DB86E0u;
    static constexpr ::std::uintptr_t kRva_PFIMEIAAPEH_2 = 0x20DB8730u;
    static constexpr ::std::uintptr_t kRva_PFIMEIAAPEH_3 = 0x20DB8780u;
    static constexpr ::std::uintptr_t kRva_FJPBLHOMPOJ = 0x20DB8820u;
    static constexpr ::std::uintptr_t kRva_FJPBLHOMPOJ_2 = 0x20DB8870u;
    static constexpr ::std::uintptr_t kRva_FJPBLHOMPOJ_3 = 0x20DB88C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNGOLJJNPEA_TypeDefinitionIndex = 36878u;
#pragma pack(push, 1)
class MNGOLJJNPEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_KLLGPKKJKEF() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(MNGOLJJNPEA_TypeDefinitionIndex, 0x35BD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DB8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HIGKLENAGNK = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_HIGKLENAGNK { static constexpr ::std::uintptr_t rva = 0x20DB80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIGKLENAGNK"; using Fn = Fn_HIGKLENAGNK; };
    static ::Il2CppObject* HIGKLENAGNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_HIGKLENAGNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_HIGKLENAGNK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BLCAMDACFOD = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_BLCAMDACFOD { static constexpr ::std::uintptr_t rva = 0x20DB81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCAMDACFOD"; using Fn = Fn_BLCAMDACFOD; };
    static ::System::Int32 BLCAMDACFOD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_BLCAMDACFOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_BLCAMDACFOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLCAMDACFOD_2 = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BLCAMDACFOD_2 { static constexpr ::std::uintptr_t rva = 0x20DB8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCAMDACFOD"; using Fn = Fn_BLCAMDACFOD_2; };
    static ::System::Int32 BLCAMDACFOD_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_BLCAMDACFOD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_BLCAMDACFOD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLCAMDACFOD_3 = ::System::Int32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_BLCAMDACFOD_3 { static constexpr ::std::uintptr_t rva = 0x20DB84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCAMDACFOD"; using Fn = Fn_BLCAMDACFOD_3; };
    static ::System::Int32 BLCAMDACFOD_3(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_BLCAMDACFOD_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_BLCAMDACFOD_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLCAMDACFOD_4 = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_BLCAMDACFOD_4 { static constexpr ::std::uintptr_t rva = 0x20DB85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCAMDACFOD"; using Fn = Fn_BLCAMDACFOD_4; };
    static ::System::Int32 BLCAMDACFOD_4(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_BLCAMDACFOD_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_BLCAMDACFOD_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLCAMDACFOD_5 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_BLCAMDACFOD_5 { static constexpr ::std::uintptr_t rva = 0x20DB8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCAMDACFOD"; using Fn = Fn_BLCAMDACFOD_5; };
    static ::System::Int32 BLCAMDACFOD_5(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_BLCAMDACFOD_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_BLCAMDACFOD_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLCAMDACFOD_6 = ::System::Int32 (*)(::System::UIntPtr, const ::MethodInfo*);
    struct Hook_BLCAMDACFOD_6 { static constexpr ::std::uintptr_t rva = 0x20DB8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCAMDACFOD"; using Fn = Fn_BLCAMDACFOD_6; };
    static ::System::Int32 BLCAMDACFOD_6(::System::UIntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_BLCAMDACFOD_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_BLCAMDACFOD_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFIMEIAAPEH = ::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFIMEIAAPEH { static constexpr ::std::uintptr_t rva = 0x20DB86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIMEIAAPEH"; using Fn = Fn_PFIMEIAAPEH; };
    static ::System::UInt32 PFIMEIAAPEH(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_PFIMEIAAPEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_PFIMEIAAPEH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFIMEIAAPEH_2 = ::System::UInt64 (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFIMEIAAPEH_2 { static constexpr ::std::uintptr_t rva = 0x20DB8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIMEIAAPEH"; using Fn = Fn_PFIMEIAAPEH_2; };
    static ::System::UInt64 PFIMEIAAPEH_2(::System::UInt64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_PFIMEIAAPEH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_PFIMEIAAPEH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFIMEIAAPEH_3 = ::System::UIntPtr (*)(::System::UIntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFIMEIAAPEH_3 { static constexpr ::std::uintptr_t rva = 0x20DB8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIMEIAAPEH"; using Fn = Fn_PFIMEIAAPEH_3; };
    static ::System::UIntPtr PFIMEIAAPEH_3(::System::UIntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_PFIMEIAAPEH_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UIntPtr (*)(::System::UIntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_PFIMEIAAPEH_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FJPBLHOMPOJ = ::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJPBLHOMPOJ { static constexpr ::std::uintptr_t rva = 0x20DB8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPBLHOMPOJ"; using Fn = Fn_FJPBLHOMPOJ; };
    static ::System::UInt32 FJPBLHOMPOJ(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FJPBLHOMPOJ_2 = ::System::UInt64 (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJPBLHOMPOJ_2 { static constexpr ::std::uintptr_t rva = 0x20DB8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPBLHOMPOJ"; using Fn = Fn_FJPBLHOMPOJ_2; };
    static ::System::UInt64 FJPBLHOMPOJ_2(::System::UInt64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FJPBLHOMPOJ_3 = ::System::UIntPtr (*)(::System::UIntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJPBLHOMPOJ_3 { static constexpr ::std::uintptr_t rva = 0x20DB88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPBLHOMPOJ"; using Fn = Fn_FJPBLHOMPOJ_3; };
    static ::System::UIntPtr FJPBLHOMPOJ_3(::System::UIntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UIntPtr (*)(::System::UIntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGOLJJNPEA_FJPBLHOMPOJ_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNGOLJJNPEA) == 0x10, "MNGOLJJNPEA size mismatch");
UNITYSDK_DIAG_POP
