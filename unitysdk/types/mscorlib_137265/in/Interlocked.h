#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET UNITYSDK_OFFSET(0x1E108BF0)
#define SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_2 UNITYSDK_OFFSET(0x1E10C9E0)
#define SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_3 UNITYSDK_OFFSET(0x1E10C9F0)
#define SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_4 UNITYSDK_OFFSET(0x1E10CA00)
#define SYSTEM_THREADING_INTERLOCKED_DECREMENT_OFFSET UNITYSDK_OFFSET(0x1E10CA20)
#define SYSTEM_THREADING_INTERLOCKED_DECREMENT_OFFSET_2 UNITYSDK_OFFSET(0x1E10CA30)
#define SYSTEM_THREADING_INTERLOCKED_INCREMENT_OFFSET UNITYSDK_OFFSET(0x1E10CA40)
#define SYSTEM_THREADING_INTERLOCKED_INCREMENT_OFFSET_2 UNITYSDK_OFFSET(0x1E10CA50)
#define SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET UNITYSDK_OFFSET(0x1E106A20)
#define SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_2 UNITYSDK_OFFSET(0x1E10CA60)
#define SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_3 UNITYSDK_OFFSET(0x1E10CA70)
#define SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_5 UNITYSDK_OFFSET(0x1E10CA80)
#define SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_6 UNITYSDK_OFFSET(0x1E10CA90)
#define SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_7 UNITYSDK_OFFSET(0x1E10CAA0)
#define SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_4 UNITYSDK_OFFSET(0x1E10CAC0)
#define SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_5 UNITYSDK_OFFSET(0x1E10CAD0)
#define SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_6 UNITYSDK_OFFSET(0x1E10CAE0)
#define SYSTEM_THREADING_INTERLOCKED_READ_OFFSET UNITYSDK_OFFSET(0x1E10CAF0)
#define SYSTEM_THREADING_INTERLOCKED_ADD_OFFSET UNITYSDK_OFFSET(0x1E10CB00)
#define SYSTEM_THREADING_INTERLOCKED_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1E10CB10)
#define SYSTEM_THREADING_INTERLOCKED_MEMORYBARRIER_OFFSET UNITYSDK_OFFSET(0x1E10CB20)

namespace System::Threading {
namespace offsets {
struct Interlocked_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 873u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CompareExchange = 0x1E108BF0u;
    static constexpr ::std::uintptr_t kRva_CompareExchange_2 = 0x1E10C9E0u;
    static constexpr ::std::uintptr_t kRva_CompareExchange_3 = 0x1E10C9F0u;
    static constexpr ::std::uintptr_t kRva_CompareExchange_4 = 0x1E10CA00u;
    static constexpr ::std::uintptr_t kRva_Decrement = 0x1E10CA20u;
    static constexpr ::std::uintptr_t kRva_Decrement_2 = 0x1E10CA30u;
    static constexpr ::std::uintptr_t kRva_Increment = 0x1E10CA40u;
    static constexpr ::std::uintptr_t kRva_Increment_2 = 0x1E10CA50u;
    static constexpr ::std::uintptr_t kRva_Exchange = 0x1E106A20u;
    static constexpr ::std::uintptr_t kRva_Exchange_2 = 0x1E10CA60u;
    static constexpr ::std::uintptr_t kRva_Exchange_3 = 0x1E10CA70u;
    static constexpr ::std::uintptr_t kRva_CompareExchange_5 = 0x1E10CA80u;
    static constexpr ::std::uintptr_t kRva_CompareExchange_6 = 0x1E10CA90u;
    static constexpr ::std::uintptr_t kRva_CompareExchange_7 = 0x1E10CAA0u;
    static constexpr ::std::uintptr_t kRva_Exchange_4 = 0x1E10CAC0u;
    static constexpr ::std::uintptr_t kRva_Exchange_5 = 0x1E10CAD0u;
    static constexpr ::std::uintptr_t kRva_Exchange_6 = 0x1E10CAE0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E10CAF0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E10CB00u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1E10CB10u;
    static constexpr ::std::uintptr_t kRva_MemoryBarrier_ = 0x1E10CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Interlocked_TypeDefinitionIndex = 873u;
#pragma pack(push, 1)
class Interlocked : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareExchange = ::System::Int32 (*)(::System::Int32*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompareExchange { static constexpr ::std::uintptr_t rva = 0x1E108BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareExchange"; using Fn = Fn_CompareExchange; };
    static ::System::Int32 CompareExchange(::System::Int32* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareExchange_2 = ::System::Int32 (*)(::System::Int32*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_CompareExchange_2 { static constexpr ::std::uintptr_t rva = 0x1E10C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareExchange"; using Fn = Fn_CompareExchange_2; };
    static ::System::Int32 CompareExchange_2(::System::Int32* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CompareExchange_3 = ::Il2CppObject* (*)(::Il2CppObject**, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareExchange_3 { static constexpr ::std::uintptr_t rva = 0x1E10C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareExchange"; using Fn = Fn_CompareExchange_3; };
    static ::Il2CppObject* CompareExchange_3(::Il2CppObject** a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject**, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareExchange_4 = ::System::Single (*)(::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CompareExchange_4 { static constexpr ::std::uintptr_t rva = 0x1E10CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareExchange"; using Fn = Fn_CompareExchange_4; };
    static ::System::Single CompareExchange_4(::System::Single* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Decrement = ::System::Int32 (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_Decrement { static constexpr ::std::uintptr_t rva = 0x1E10CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrement"; using Fn = Fn_Decrement; };
    static ::System::Int32 Decrement(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_DECREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_DECREMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Decrement_2 = ::System::Int64 (*)(::System::Int64*, const ::MethodInfo*);
    struct Hook_Decrement_2 { static constexpr ::std::uintptr_t rva = 0x1E10CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrement"; using Fn = Fn_Decrement_2; };
    static ::System::Int64 Decrement_2(::System::Int64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_DECREMENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_DECREMENT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Increment = ::System::Int32 (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_Increment { static constexpr ::std::uintptr_t rva = 0x1E10CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Increment"; using Fn = Fn_Increment; };
    static ::System::Int32 Increment(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_INCREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_INCREMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Increment_2 = ::System::Int64 (*)(::System::Int64*, const ::MethodInfo*);
    struct Hook_Increment_2 { static constexpr ::std::uintptr_t rva = 0x1E10CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Increment"; using Fn = Fn_Increment_2; };
    static ::System::Int64 Increment_2(::System::Int64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_INCREMENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_INCREMENT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Exchange = ::System::Int32 (*)(::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Exchange { static constexpr ::std::uintptr_t rva = 0x1E106A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exchange"; using Fn = Fn_Exchange; };
    static ::System::Int32 Exchange(::System::Int32* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Exchange_2 = ::Il2CppObject* (*)(::Il2CppObject**, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Exchange_2 { static constexpr ::std::uintptr_t rva = 0x1E10CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exchange"; using Fn = Fn_Exchange_2; };
    static ::Il2CppObject* Exchange_2(::Il2CppObject** a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject**, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Exchange_3 = ::System::Single (*)(::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_Exchange_3 { static constexpr ::std::uintptr_t rva = 0x1E10CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exchange"; using Fn = Fn_Exchange_3; };
    static ::System::Single Exchange_3(::System::Single* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareExchange_5 = ::System::Int64 (*)(::System::Int64*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_CompareExchange_5 { static constexpr ::std::uintptr_t rva = 0x1E10CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareExchange"; using Fn = Fn_CompareExchange_5; };
    static ::System::Int64 CompareExchange_5(::System::Int64* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareExchange_6 = ::System::IntPtr (*)(::System::IntPtr*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CompareExchange_6 { static constexpr ::std::uintptr_t rva = 0x1E10CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareExchange"; using Fn = Fn_CompareExchange_6; };
    static ::System::IntPtr CompareExchange_6(::System::IntPtr* a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_6);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareExchange_7 = ::System::Double (*)(::System::Double*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_CompareExchange_7 { static constexpr ::std::uintptr_t rva = 0x1E10CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareExchange"; using Fn = Fn_CompareExchange_7; };
    static ::System::Double CompareExchange_7(::System::Double* a1, ::System::Double a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_COMPAREEXCHANGE_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Exchange_4 = ::System::Int64 (*)(::System::Int64*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Exchange_4 { static constexpr ::std::uintptr_t rva = 0x1E10CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exchange"; using Fn = Fn_Exchange_4; };
    static ::System::Int64 Exchange_4(::System::Int64* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Exchange_5 = ::System::IntPtr (*)(::System::IntPtr*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Exchange_5 { static constexpr ::std::uintptr_t rva = 0x1E10CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exchange"; using Fn = Fn_Exchange_5; };
    static ::System::IntPtr Exchange_5(::System::IntPtr* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Exchange_6 = ::System::Double (*)(::System::Double*, ::System::Double, const ::MethodInfo*);
    struct Hook_Exchange_6 { static constexpr ::std::uintptr_t rva = 0x1E10CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exchange"; using Fn = Fn_Exchange_6; };
    static ::System::Double Exchange_6(::System::Double* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_EXCHANGE_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Read = ::System::Int64 (*)(::System::Int64*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E10CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    static ::System::Int64 Read(::System::Int64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_READ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Add = ::System::Int32 (*)(::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E10CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::System::Int32 Add(::System::Int32* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_ADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Int64 (*)(::System::Int64*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1E10CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    static ::System::Int64 Add_2(::System::Int64* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_ADD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_ADD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MemoryBarrier_ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MemoryBarrier_ { static constexpr ::std::uintptr_t rva = 0x1E10CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryBarrier"; using Fn = Fn_MemoryBarrier_; };
    static ::System::Void MemoryBarrier_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERLOCKED_MEMORYBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERLOCKED_MEMORYBARRIER_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Interlocked) == 0x10, "Interlocked size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
